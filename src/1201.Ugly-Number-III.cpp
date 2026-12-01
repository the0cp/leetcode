class Solution {
public:
    int nthUglyNumber(long long n, long long a, long long b, long long c) {
        long long ab=lcm(a, b), bc=lcm(b, c), ac=lcm(a, c), abc=lcm(ab, c);
        auto freq=[&](long long x){
            return x/a + x/b + x/c - x/ab - x/ac - x/bc + x/abc;
        };

        int low=min({a, b, c});
        int high=min(1LL*min({a, b, c})*n, 2000000000LL);
        while(low<high){
            int mid=low+(high-low)/2;
            freq(mid)<n?low=mid+1:high=mid;
        }

        return low;
    }
};