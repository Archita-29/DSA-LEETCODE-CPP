class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        long long prefixSum=0;
        long long minDiff=LLONG_MAX;
        int bestIndex=0;
        for(int i=0;i<n;i++){
            prefixSum+=nums[i];
            long long leftAvg=prefixSum/(i+1);
            
            long long rightAvg=0;
            if(i!=n-1){
                rightAvg=(sum-prefixSum)/(n-i-1);
            }
            
            long long diff=llabs(leftAvg-rightAvg);
            if(diff<minDiff){
                minDiff=diff;
                bestIndex=i;
            }
        }
        return bestIndex;
    }
};