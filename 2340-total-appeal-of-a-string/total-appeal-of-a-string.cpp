class Solution {
public:
    long long appealSum(string s) {
        array<int, 26> last;
        last.fill(-1);

        long long total = 0, curr = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            int c = s[i] - 'a';
            curr += i - last[c];
            last[c] = i;
            total += curr;
        }
        return total;
    }
};