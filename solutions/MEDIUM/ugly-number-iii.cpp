// Problem: Ugly Number III
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/ugly-number-iii/
// Approach: Binary search for the nth number within a large range, using the Principle of Inclusion-Exclusion to efficiently count how many numbers less than or equal to a given value are divisible by a, b, or c.

class Solution {
private:
    const long long MAX_ANSWER_VAL = 2000000000LL;

    long long gcd(long long x, long long y) {
        while (y) {
            long long temp = x % y;
            x = y;
            y = temp;
        }
        return x;
    }

    long long lcm(long long x, long long y) {
        if (x == 0 || y == 0) return 0;
        
        if (x > MAX_ANSWER_VAL || y > MAX_ANSWER_VAL) return MAX_ANSWER_VAL + 1; 

        long long common = gcd(x, y);
        x /= common; 
        
        if (MAX_ANSWER_VAL / y < x) { 
            return MAX_ANSWER_VAL + 1; 
        }
        return x * y;
    }

    long long count(long long num, int a_val, int b_val, int c_val) {
        long long ca = num / a_val;
        long long cb = num / b_val;
        long long cc = num / c_val;

        long long lab = lcm(a_val, b_val);
        long long lac = lcm(a_val, c_val);
        long long lbc = lcm(b_val, c_val);

        long long cab = (lab > num) ? 0 : num / lab;
        long long cac = (lac > num) ? 0 : num / lac;
        long long cbc = (lbc > num) ? 0 : num / lbc;

        long long labc = lcm(lab, c_val); 
        long long cabc = (labc > num) ? 0 : num / labc;

        return ca + cb + cc - cab - cac - cbc + cabc;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = MAX_ANSWER_VAL;
        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (count(mid, a, b, c) >= n) { 
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return static_cast<int>(ans);
    }
};
