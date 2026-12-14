class Solution {
public:
int n;
int dp[301][5001];
int solve(int amount,vector<int> &coins,int i){
    if(amount==0) return 1;
    if(i>=n || amount<0 ) return 0;
    if(dp[i][amount]!=-1) return dp[i][amount];
    int take=solve(amount-coins[i],coins,i);
    int skip=solve(amount,coins,i+1);

    return dp[i][amount]=take+skip;
}
    int change(int amount, vector<int>& coins) {
        n=coins.size();
        memset(dp,-1,sizeof(dp));
        return solve(amount,coins,0);
    }
};