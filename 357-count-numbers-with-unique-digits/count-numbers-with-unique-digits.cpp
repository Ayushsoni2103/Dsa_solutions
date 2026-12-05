class Solution {
public:
int solve(int n,int ans){
    if(n==1){
        return ans;
}
int temp=1;
int temp2=9;
for(int i=1;i<=n;i++){
    if(i==2){
        temp=temp*9;
    }
    else{
     temp=temp*temp2;
     temp2--;
    }
}
ans+=temp;
return solve(n-1,ans);
}
    int countNumbersWithUniqueDigits(int n) {
        if(n==0){
            return 1;
        }
        int ans=10;
        return solve(n,ans);
    }
};