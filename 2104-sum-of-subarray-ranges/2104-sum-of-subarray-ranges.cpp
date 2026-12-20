class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        vector<int> nxtMin(n, n), nxtMax(n, n);
        stack<int> a, b;

        for(int i = n-1;i>=0;i--){
            while(!a.empty() && nums[a.top()]>=nums[i]) a.pop();
            while(!b.empty() && nums[b.top()]<=nums[i]) b.pop();

            if(!a.empty()) nxtMin[i] = a.top();
            if(!b.empty()) nxtMax[i] = b.top();

            a.push(i);
            b.push(i);
        }

        while(!a.empty()) a.pop();
        while(!b.empty()) b.pop();

        for(int i = 0;i<n;i++){
            while(!a.empty() && nums[a.top()]>nums[i]) a.pop();
            while(!b.empty() && nums[b.top()]<nums[i]) b.pop();

            int l1 = -1, l2 = -1;
            int r1 = nxtMin[i], r2 = nxtMax[i];

            if(!a.empty()) l1 = a.top();
            if(!b.empty()) l2 = b.top();

            a.push(i);
            b.push(i);

            long long mnSum = 1LL*(i-l1)*(r1-i)*nums[i];
            long long mxSum = 1LL*(i-l2)*(r2-i)*nums[i];

            ans += mxSum-mnSum;
        }

        return ans;
    }
};