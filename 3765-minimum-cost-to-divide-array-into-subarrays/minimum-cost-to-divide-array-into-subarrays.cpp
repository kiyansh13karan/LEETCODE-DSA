class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> sum(n + 1, 0), pref(n + 1, 0);

        for (int i = 0; i < n; i++) {
            sum[i + 1] = sum[i] + nums[i];
            pref[i + 1] = pref[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 2;
        vector<long long> dp(n + 1, INF);

        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                long long extra = (i == n) ? k * pref[n] : k * (pref[n] - pref[i]);

                long long curr = dp[j] +
                    sum[i] * (pref[i] - pref[j]) + extra;

                dp[i] = min(dp[i], curr);
            }
        }

        return dp[n];
    }
};