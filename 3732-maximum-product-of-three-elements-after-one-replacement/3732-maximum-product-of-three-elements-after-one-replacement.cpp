class Solution {
public:
typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        for(auto &x:nums){
            if(x<0) x*=-1;
        }
        int n=nums.size();
        sort(begin(nums),end(nums));
        return 1LL* nums[n-1] * nums[n-2] * 1e5;
    }
};