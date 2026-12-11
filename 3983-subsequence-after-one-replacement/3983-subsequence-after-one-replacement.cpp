
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int dp0 = 0;
        int dp1 = 0;

        for (char c : t) {
            int ndp0 = dp0;
            int ndp1 = dp1;

            // Match without replacement
            if (dp0 < n && s[dp0] == c) {
                ndp0 = dp0 + 1;
            }

            // Match using at most one replacement
            if (dp1 < n && s[dp1] == c) {
                ndp1 = max(ndp1, dp1 + 1);
            }

            // Replace one character of s
            if (dp0 < n) {
                ndp1 = max(ndp1, dp0 + 1);
            }

            dp0 = ndp0;
            dp1 = ndp1;
        }

        return dp1 == n;
    }
};
