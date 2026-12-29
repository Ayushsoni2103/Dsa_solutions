class Solution {
public:
int solve(vector<int>&nums,int i,int n,vector<int>&dp){
    if(i>n){
        return 0;
    }
    if(dp[i]!=-1){
        return dp[i];
    }
    int rob=nums[i]+solve(nums,i+2,n,dp);
    int dont_rob=solve(nums,i+1,n,dp);
    dp[i] =max(rob,dont_rob);
    return dp[i];
}

    int rob(vector<int>& nums) {
        int n=nums.size();
        if(nums.size()==1){
            return nums[0];
        }
        if(nums.size()==2){
return max(nums[0],nums[1]);
        }
        vector<int>dp(n+1,-1);
        int rob1=solve(nums,0,n-2,dp);
        fill(dp.begin(), dp.end(), -1);
        int rob2=solve(nums,1,n-1,dp);
        return max(rob1,rob2);
        
    }
};