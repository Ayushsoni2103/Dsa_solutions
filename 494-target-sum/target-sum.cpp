class Solution {
public:
int solve(vector<int> &nums,int target,int i,int temp , vector<vector<int>>&dp,int total_sum){
  if(i == nums.size()) {
    return temp == target;
}
//upar wala return conditon thoda new hai mere liye iska matlab hai ki jab sare leements process ho jaye tab check karo ki target temp ke barabar hai ki nahi agar hai to return 1 kro warna 0
  if(dp[i][temp+total_sum]!=-1){
    return dp[i][temp+total_sum];
  }
    int plus=solve(nums,target,i+1,temp+nums[i],dp,total_sum);
    int minus=solve(nums,target,i+1,temp-nums[i],dp,total_sum);
    dp[i][temp+total_sum]=plus+minus;
    return dp[i][temp+total_sum];
}
    int findTargetSumWays(vector<int>& nums, int target) {
        int total_sum=0;
        for(int i=0;i<nums.size();i++){
            total_sum+=nums[i];
        }
        vector<vector<int>>dp(nums.size(),vector<int>(2*total_sum+1,-1));
        return solve (nums,target,0,0,dp,total_sum);
    }
};