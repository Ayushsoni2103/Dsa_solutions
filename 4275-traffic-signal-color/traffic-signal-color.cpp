class Solution {
public:
    string trafficSignal(int timer) {
        string s1="Red";
        string s2="Green";
        string s3="Orange";
        string s4="Invalid";
        if(timer>30&&timer<=90){
            return s1;
        }
        else if(timer==0){
            return s2;
        }
        else if (timer==30){
            return s3;
        }
        return s4;
        
    }
};