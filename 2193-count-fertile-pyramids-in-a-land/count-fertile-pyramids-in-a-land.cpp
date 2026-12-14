class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int ans = 0;

        vector<vector<int>> dp(n, vector<int>(m, 0));

        // Normal pyramids (top to bottom)
        for (int i = n - 2; i >= 0; i--) {
            for (int j = 1; j < m - 1; j++) {
                if (grid[i][j] == 1 &&
                    grid[i + 1][j - 1] == 1 &&
                    grid[i + 1][j] == 1 &&
                    grid[i + 1][j + 1] == 1) {

                    dp[i][j] = 1 + min({
                        dp[i + 1][j - 1],
                        dp[i + 1][j],
                        dp[i + 1][j + 1]
                    });

                    ans += dp[i][j];
                }
            }
        }

        // Inverted pyramids (bottom to top)
        dp.assign(n, vector<int>(m, 0));

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m - 1; j++) {
                if (grid[i][j] == 1 &&
                    grid[i - 1][j - 1] == 1 &&
                    grid[i - 1][j] == 1 &&
                    grid[i - 1][j + 1] == 1) {

                    dp[i][j] = 1 + min({
                        dp[i - 1][j - 1],
                        dp[i - 1][j],
                        dp[i - 1][j + 1]
                    });

                    ans += dp[i][j];
                }
            }
        }

        return ans;
    }
};