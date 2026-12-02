class Solution {
public:
int solve(int n,vector<int>&dp ){
    if(n==1){
        return 0;
    }
    int maxi=INT_MIN;
    if(dp[n]!=-1){
        return dp[n];
    }
    for(int i=1;i<n;i++){
        int not_break=i*(n-i);
        int break_further=i*solve(n-i,dp);

       maxi=max(maxi, max(break_further,not_break));
    }
   dp[n]=maxi;
    return dp[n];
}
    int integerBreak(int n) {
        vector<int> dp(n+1,-1);
        return solve(n,dp);
    }
};