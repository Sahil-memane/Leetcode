
class Solution {
public:
    long long gcd(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    long long countUgly(long long k, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long count = 0;

        count += k / a;
        count += k / b;
        count += k / c;

        count -= k / ab;
        count -= k / bc;
        count -= k / ac;

        count += k / abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (countUgly(mid, a, b, c) >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};
