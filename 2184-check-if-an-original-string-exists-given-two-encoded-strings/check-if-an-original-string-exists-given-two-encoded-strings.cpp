class Solution {
    bool visited[41][41][2000] = {};
    int n1, n2;

    bool dfs(const string& s1, const string& s2, int i, int j, int diff) {
        if (i == n1 && j == n2) {
            return diff == 0;
        }
        if (visited[i][j][diff + 1000]) {
            return false;
        }
        visited[i][j][diff + 1000] = true;

        // 1. Both strings aligned: match literal characters
        if (diff == 0 && i < n1 && j < n2 && isalpha(s1[i]) && s1[i] == s2[j]) {
            if (dfs(s1, s2, i + 1, j + 1, 0)) return true;
        }

        // 2. s1 is lagging or aligned: consume a letter or digit sequence from s1
        if (diff < 0 && i < n1 && isalpha(s1[i])) {
            if (dfs(s1, s2, i + 1, j, diff + 1)) return true;
        }
        if (diff <= 0 && i < n1 && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < n1 && isdigit(s1[k]); ++k) {
                num = num * 10 + (s1[k] - '0');
                if (dfs(s1, s2, k + 1, j, diff + num)) return true;
            }
        }

        // 3. s2 is lagging or aligned: consume a letter or digit sequence from s2
        if (diff > 0 && j < n2 && isalpha(s2[j])) {
            if (dfs(s1, s2, i, j + 1, diff - 1)) return true;
        }
        if (diff >= 0 && j < n2 && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < n2 && isdigit(s2[k]); ++k) {
                num = num * 10 + (s2[k] - '0');
                if (dfs(s1, s2, i, k + 1, diff - num)) return true;
            }
        }

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        n1 = s1.size();
        n2 = s2.size();
        return dfs(s1, s2, 0, 0, 0);
    }
};