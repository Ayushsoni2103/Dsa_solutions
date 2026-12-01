class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int check=x;
        int sum=0;
        while(check>0){
            int digit=check%10;
            sum+=digit;
            check=check/10;
        }
       if(x % sum == 0){
            return sum;
        }
        return -1;
    }
};