#include <numeric>
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL * a, 1LL * b);
        long long ac = lcm(1LL * a, 1LL * c);
        long long bc = lcm(1LL * b, 1LL * c);
        long long abc = lcm(ab, 1LL * c);
        auto count = [&](long long x) -> long long {
            return x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc;
        };
        long long low = 1, high = 2e9;
        while(low < high){
            long long mid = low + (high - low) / 2;
            if(count(mid) >= n){
                high = mid;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};
