class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        // Step 1: Count frequencies
        for (auto s : arr) {
            mp[s]++;
        }

        // Step 2: Traverse original array
        for (auto s : arr) {
            if (mp[s] == 1) {
                k--;

                if (k == 0) {
                    return s;
                }
            }
        }

        return "";
    }
};