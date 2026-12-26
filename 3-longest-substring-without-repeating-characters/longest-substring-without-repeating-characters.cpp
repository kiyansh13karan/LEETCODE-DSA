class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        array<int, 128> last;
        last.fill(-1);

        int left = 0, maxLen = 0;
        for (int right = 0; right < (int)s.size(); ++right) {
            unsigned char c = s[right];
            if (last[c] >= left) {
                left = last[c] + 1;
            }
            last[c] = right;
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }
};