class Solution {
public:
    string frequencySort(string s) {
       unordered_map<char,int> mp;
       vector<int>order;
        string ans;
        for(char c:s){
            mp[c]++;
        }
        for(auto it:mp){
            order.push_back(it.second);
            }
        sort(order.begin(),order.end());
        for(int i=order.size()-1;i>=0;i--){
            for(auto it:mp){
                if(order[i]==it.second){
                while(mp[it.first] > 0) {
            ans.push_back(it.first);
            mp[it.first]--;
        }
                    break;
                }
            }
        }
        return ans;
    }
};