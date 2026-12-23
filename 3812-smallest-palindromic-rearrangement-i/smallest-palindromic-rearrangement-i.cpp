class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.size();
        int half = n / 2;
        array<int, 26> cnt{};

        for (int i = 0; i < half; ++i) {
            cnt[s[i] - 'a']++;
        }

        int idx = 0;
        for (int c = 0; c < 26; ++c) {
            while (cnt[c]-- > 0) {
                s[idx] = 'a' + c;
                s[n - 1 - idx] = 'a' + c;
                idx++;
            }
        }
        return s;
    }
};