class Solution {
public:
bool solve(vector<int>&nums,int sum,int temp,int i,vector<vector<int>>&dp){
    if(temp==sum/2){
        return true;
    }
    if(i==nums.size()){
        return false;
    }
    if(temp>sum/2){
        return false;
    }
    if(dp[i][temp]!=-1){
        return dp[i][temp];
    }
    int take=solve(nums,sum,temp+nums[i],i+1,dp);
    int not_take=solve(nums,sum,temp,i+1,dp);
    dp[i][temp]=take||not_take;
    return dp[i][temp];
}
    bool canPartition(vector<int>& nums) {
        int sum=0;
        int temp=0;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        if(sum%2!=0){
            return false;
        }
        vector<vector<int>>dp(nums.size(),vector<int>(sum/2+1,-1));
        return solve(nums,sum,temp,0,dp);
    }
};