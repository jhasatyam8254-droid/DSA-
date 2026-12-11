
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();

        int dp0 = 0;
        int dp1 = 0;

        for (char c : t) {
            if (dp1 < m && s[dp1] == c) {
                dp1++;
            }

            dp1 = max(dp1, dp0 + 1);

            if (dp0 < m && s[dp0] == c) {
                dp0++;
            }

            if (dp1 == m) {
                return true;
            }
        }

        return false;
    }
};
