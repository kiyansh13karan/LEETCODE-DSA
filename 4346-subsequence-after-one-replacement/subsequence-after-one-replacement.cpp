
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> pref(n, -1), suff(n, -1);

        // Prefix: Earliest matching positions
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j < m) {
                pref[i] = j;
                j++;
            }
            else break;
        }

        // Already a subsequence
        if (pref[n - 1] != -1) return true;

        // Suffix: Latest matching positions
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j >= 0) {
                suff[i] = j;
                j--;
            }
            else break;
        }

        // Try replacing each character
        for (int i = 0; i < n; i++) {

            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];

            if (i > 0 && left == -1) continue;
            if (i < n - 1 && right == -1) continue;

            if (right - left > 1) {
                return true;
            }
        }

        return false;
    }
};
