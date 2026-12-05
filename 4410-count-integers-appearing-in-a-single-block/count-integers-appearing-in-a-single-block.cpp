class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        if(nums.size() == 1) {
            return 1;
        }

        unordered_map<int,int> mp;
        unordered_map<int,int> first;
        unordered_map<int,int> last;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;

            if(first.find(nums[i]) == first.end()) {
                first[nums[i]] = i;
            }

            last[nums[i]] = i;
        }

        int ans = 0;

        for(auto it : mp) {
            int x = it.first;
            int count = it.second;

            if(last[x] - first[x] + 1 == count) {
                ans++;
            }
        }

        return ans;
    }
};