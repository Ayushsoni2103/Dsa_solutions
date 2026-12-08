class Solution {
public:
    string largestOddNumber(string num) {
        string ans="";
        int idx=-1;
        for(int i=num.length()-1;i>=0;i--){
            if((num[i]-'0')%2!=0){
              idx=i;
              break;
            }
        }
        for(int j=idx;j>=0;j--){
            ans.push_back(num[j]);
        }
         reverse(ans.begin(),ans.end());
         return ans;
    }
};