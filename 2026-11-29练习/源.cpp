class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for (int x : nums) {
            int rev = 0;
            for (int v = x; v > 0; v /= 10) {
                rev = rev * 10 + v % 10;
            }
            if (!st.contains(rev)) {
                return x;
            }
        }

        return -1;
    }
};
