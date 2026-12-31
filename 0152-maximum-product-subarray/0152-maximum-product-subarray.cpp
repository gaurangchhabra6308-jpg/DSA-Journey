class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currproduct=1;int res=INT_MIN;
        for(auto i:nums){
            currproduct=currproduct*i;
            res=max(currproduct,res);
            if(currproduct==0){
                currproduct=1;
            }
        }
        currproduct=1;
        for(int i=nums.size()-1;i>=0;i--){
            currproduct=currproduct*nums[i];
            res=max(currproduct,res);
            if(currproduct==0){
                currproduct=1;
            }
        }
        return res;
    }
};