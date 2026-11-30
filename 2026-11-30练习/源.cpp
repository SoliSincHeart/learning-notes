class Solution {
public:
    const int MOD = 1e9 + 7;
    long long qp(long long a, long long b)
    {
        long long res = 1;
        a %= MOD;
        while (b > 0)
        {
            if (b & 1) res = res * a % MOD;
            a = a * a % MOD;
            b >>= 1;
        }
        return res;
    }

    int countValidStrings(int n, int k) {
        if (n < k)
        {
            return qp(26, n);
        }
        else
        {
            long long p1 = qp(26, k);
            long long p2 = qp(25, n - k);
            return (p1 * p2) % MOD;
        }
    }
};