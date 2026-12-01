#include<numeric>
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la=a,lb=b,lc=c;
        long long ab=lcm(la,lb);
        long long bc=lcm(lb,lc);
        long long ac=lcm(la,lc);
        long long abc=lcm(ab,lc);
        auto count=[&](long long x){
            return (x/la)+(x/lb)+(x/lc)-(x/ab)-(x/bc)-(x/ac)+(x/abc);
        };
        long long lo=1,hi=2000000000LL;
        while(lo<hi){
            long long mid=lo+(hi-lo)/2;
            if(count(mid)>=n){
                hi=mid;
            }else{
                lo=mid+1;
            }
        }
        return (int)lo;
    }
};