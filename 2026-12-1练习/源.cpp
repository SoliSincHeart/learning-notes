class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();
        vector<array<long long, 3>> f(n + 1);
        int k = 0, k2 = 0;

        for (int i = 0; i < n; i++) {
            int p = positions[i];
            while (positions[k] <= p - gap) {
                k++;
            }
            while (positions[k2] <= p - gap * 2) {
                k2++;
            }
            int r = revenue[i];
            f[i + 1][0] = max(f[i][0], f[k][0] + r);
            f[i + 1][1] = max(f[i][1], f[k2][0] + 1LL * boost * r);
            f[i + 1][2] = max(f[i][2], max(f[k][2], f[k2][1]) + r);
        }

        return max(f[n][1], f[n][2]);
    }
};
