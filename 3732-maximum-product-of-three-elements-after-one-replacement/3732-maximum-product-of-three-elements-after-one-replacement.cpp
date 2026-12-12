class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxVal=INT_MIN;
        long long secondmaxVal=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxVal){
                secondmaxVal=maxVal;
                maxVal=abs(nums[i]);
            }else if(abs(nums[i])>secondmaxVal){
                secondmaxVal=abs(nums[i]);
            }
        }
        return 1LL*maxVal*secondmaxVal*1e5;
    }
};