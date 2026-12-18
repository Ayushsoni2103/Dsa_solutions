class Solution {
public:
    int pivotInteger(int n) {
        int sum=0;
        int chota_sum=0;
        int ans=-1;
        for(int i=1;i<=n;i++){
            sum+=i;
        }
        while(n>0){
        
            chota_sum+=n;
             if(sum==chota_sum){
                ans=n;
            }
                sum-=n;
            n--;
           
           
        }
        
        return ans;
    }
};