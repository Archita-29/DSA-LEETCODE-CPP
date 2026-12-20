class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long totalSum=0;
        stack<int>s;
        for(int i=0;i<=n;i++){
            while(!s.empty() && (i==n || nums[s.top()]<=nums[i])){
                int cur=s.top();
                s.pop();
                int left=s.empty()?-1:s.top();
                totalSum+=(long long)nums[cur]*(cur-left)*(i-cur);
            }
            s.push(i);
        }
        while(!s.empty()) s.pop();
        for(int i=0;i<=n;i++){
            while(!s.empty() && (i==n || nums[s.top()]>=nums[i])){
                int cur=s.top();
                s.pop();
                int left=s.empty()?-1:s.top();
                totalSum-=(long long)nums[cur]*(cur-left)*(i-cur);
            }
            s.push(i);
        }
        return totalSum;
    }
};