class Solution {
public:
void solve (vector<int>&temp,vector<vector<int>>&ans,vector<int>&nums,int i){
    if(i==nums.size()){
        ans.push_back(temp);
        return;
    }
    solve(temp,ans,nums,i+1);
    temp.push_back(nums[i]);
    solve(temp,ans,nums,i+1);
    temp.pop_back();
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        solve(temp,ans,nums,0);
        return ans;
    }
};