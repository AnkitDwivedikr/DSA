class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

       long long ans = 0;
       long long total = 0;
       for(int i=0; i<nums.size(); i++){
         total += nums[i];
       }

       long long leftavg = 0;
       long long rightavg = 0;
       long long leftsum = 0;
       long long mini = LLONG_MAX;

       for(int i=0; i<nums.size(); i++){
         leftsum += nums[i];
         leftavg = leftsum/(i+1);
         
         if(i != nums.size()-1){
            rightavg = (total-leftsum)/(nums.size()-i-1);
         }
        else{
         rightavg = 0;
        }
       long long diff = abs(leftavg - rightavg);
       if(diff<mini){
        mini = diff;
        ans = i;
           }
       }
       return ans;
    }
};