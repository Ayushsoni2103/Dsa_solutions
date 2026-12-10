class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int j=0;j<operations.size();j++){
            int oldValue=operations[j][0];
            int newValue=operations[j][1];
            int idx=mp[oldValue];
            nums[idx]=newValue;
              mp[newValue] = idx;
            mp.erase(oldValue);
        }
        return nums;

    }
};