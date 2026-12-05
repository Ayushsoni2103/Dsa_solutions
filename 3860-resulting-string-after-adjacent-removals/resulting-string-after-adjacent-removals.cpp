class Solution {
public:
    string resultingString(string s) {
        bool flag=true;
     while(flag==true){
        int count=0;
 int i = 0;
while(i + 1 < s.length()) {
    if(abs(s[i] - s[i+1]) == 1||abs(s[i]-s[i+1])==25) {
        s.erase(i, 2);
        count++;
        if(i>0){
            i--;
        }
    }
    else {
        i++;
    }
}
        if(count==0){
            flag=false;
        }
     }
     return s;
    }
};