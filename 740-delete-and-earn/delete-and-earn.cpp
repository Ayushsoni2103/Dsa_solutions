class Solution {
public:
int solve(vector<int>&points,int i,vector<int>&dp){
    if(i>=points.size()){
        return 0;
    }
    if(dp[i]!=-1){
        return dp[i];
    }
    int delet=points[i]+solve(points,i+2,dp);
    int not_delet=solve(points,i+1,dp);
    dp[i]= max(delet,not_delet);
    return dp[i];
}
    int deleteAndEarn(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>points(*max_element(nums.begin(),nums.end())+1,0);
        vector<int>dp(points.size()+1,-1);
        for(int num:nums){
            points[num]+=num;
        }
        return solve(points,0,dp);
    }
};