class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        long long mee=INT_MAX;
        long long res=-1;
        for(int i=0;i<n;i++){
            long first=pre[i]/(i+1);
            long second=0;
            if(i!=n-1)  second=(pre[n-1]-pre[i])/(n-i-1);
            long long diff=abs(first-second);
            if(diff<mee){
                mee=diff;
                res=i;
            }
        }
        return res;

    }
};