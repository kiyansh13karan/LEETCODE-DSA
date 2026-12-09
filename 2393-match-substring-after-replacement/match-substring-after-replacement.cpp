class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can[128][128] = {};

        // A character can always remain unchanged
        for (int i = 0; i < 128; i++) {
            can[i][i] = true;
        }

        // Store direct character mappings
        for (auto &v : mappings) {
            unsigned char a = v[0];
            unsigned char b = v[1];

            can[a][b] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible substring
        for (int i = 0; i + m <= n; i++) {
            bool valid = true;

            for (int j = 0; j < m; j++) {
                unsigned char from = sub[j];
                unsigned char to = s[i + j];

                if (!can[from][to]) {
                    valid = false;
                    break;
                }
            }

            if (valid) return true;
        }

        return false;
    }
};