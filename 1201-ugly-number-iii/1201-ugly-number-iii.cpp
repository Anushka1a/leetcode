
class Solution {
public:
    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    long long gcd(long long a, long long b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        __int128 abc = (__int128)(ab / gcd(ab, c)) * c;

        long long low = 1;
        long long high = 1LL * n * min({a, b, c});

        while (low < high) {
            long long mid = low + (high - low) / 2;

            __int128 count = 
                mid / a + mid / b + mid / c
                - mid / ab - mid / bc - mid / ac
                + mid / abc;

            if (count < n) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return (int)low;
    }
};
