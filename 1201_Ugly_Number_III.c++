# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long gcd(long long a, long long b){
        if(b == 0) return a;
        return gcd(b, a%b);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = min({a, b, c});
        long long high = 2000000000LL;

        auto safe_lcm = [this](long long x, long long y, long long limit) -> long long {
            long long g = gcd(x, y);
            long long q = x / g;
            if (q > limit / y) return limit + 1;
            return q * y;
        };

        long long ab = safe_lcm(a, b, high);
        long long ac = safe_lcm(a, c, high);
        long long bc = safe_lcm(b, c, high);
        long long abc = safe_lcm(ab, c, high);

        auto count_ugly = [&](long long x) -> long long {
            return (x / a) + (x / b) + (x / c)
                    - (x / ab) - (x / ac) - (x / bc)
                    + (x / abc);
        };

        long long ans = high;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (count_ugly(mid) >= n) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return static_cast<int>(ans);
    }
};

int main(){
    Solution s1;
    int n = 3;
    int a = 2;
    int b = 3;
    int c = 5;

    cout<<s1.nthUglyNumber(n, a, b, c)<<endl;
    
    return 0;
}
