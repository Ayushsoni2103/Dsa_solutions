class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  total_sum=0;
        vector<int>avg;
        int index=0;
        for(int i=0;i<nums.size();i++){
            total_sum+=nums[i];
        }
        long long current_sum=0;
        long long  avg2=0;
        int threshold=INT_MAX;
        long long  avg1=0;
        for(int i=0;i<nums.size();i++){
            current_sum+=nums[i];
            long long  left_sum=total_sum-current_sum; 
            if(i==nums.size()-1){
                avg2=0;
                avg1=total_sum/nums.size();
            }
            else{
             avg2=left_sum/(nums.size()-i-1);
             avg1=current_sum/(i+1);
            }
            int mini=abs(avg1-avg2);
            if(mini<threshold){
             index=i;
             threshold=mini;
            }
        }
        return index;
    }
};