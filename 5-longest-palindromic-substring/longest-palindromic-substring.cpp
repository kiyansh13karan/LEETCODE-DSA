class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        if (n <= 1) return s;

        int bestStart = 0, bestLen = 1;

        auto expand = [&](int l, int r) {
            while (l >= 0 && r < n && s[l] == s[r]) {
                --l;
                ++r;
            }
            int len = r - l - 1;
            if (len > bestLen) {
                bestLen = len;
                bestStart = l + 1;
            }
        };

        for (int i = 0; i < n; ++i) {
            expand(i, i);     // Odd-length palindromes
            expand(i, i + 1); // Even-length palindromes
        }

        return s.substr(bestStart, bestLen);
    }
};