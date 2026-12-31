class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int globalmax=INT_MIN;
       int currmax=0;
       for(int i=0;i<nums.size();i++){
           currmax+=nums[i];
           globalmax= max(globalmax,currmax);
           if(currmax<0){
            currmax=0;
           }
       } 
      return globalmax;
    }
};