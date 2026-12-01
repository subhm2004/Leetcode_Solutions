typedef long long ll;
class Solution {
public:
    ll lcm(ll a, ll b) { return a * b / __gcd(a, b); }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b);
        ll bc = lcm(b, c);
        ll ac = lcm(a, c);
        ll abc = lcm(ab, c);
        ll l = 1, r = 2e9;
        while (l < r) {
            ll mid = (l + r) >> 1;
            if (mid / a + mid / b + mid / c - mid / ab - mid / bc - mid / ac +
                    mid / abc >=
                n) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }
        return l;
    }
};