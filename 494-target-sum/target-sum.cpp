class Solution {
public:
int solve(vector<int> &nums,int target,int i,int temp){
  if(i == nums.size()) {
    return temp == target;
}
//upar wala return conditon thoda new hai mere liye iska matlab hai ki jab sare leements process ho jaye tab check karo ki target temp ke barabar hai ki nahi agar hai to return 1 kro warna 0
  
    int plus=solve(nums,target,i+1,temp+nums[i]);
    int minus=solve(nums,target,i+1,temp-nums[i]);
    return plus+minus;
}
    int findTargetSumWays(vector<int>& nums, int target) {
        return solve (nums,target,0,0);
    }
};