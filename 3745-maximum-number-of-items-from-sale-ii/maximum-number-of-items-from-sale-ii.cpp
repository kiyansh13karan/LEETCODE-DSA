class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0), total(n + 1, 0);

        for (auto &x : items)
            freq[x[0]]++;

        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                total[i] += freq[j];
            }
        }

        sort(items.begin(), items.end(), [](auto &a, auto &b) {
            return a[1] < b[1];
        });

        long long minPrice = items[0][1];
        long long ans = 0, rem = budget;

        for (auto &x : items) {
            int factor = x[0];
            int price = x[1];

            if (price > 2 * minPrice)
                break;

            int freeItems = total[factor] - 1;

            if (freeItems <= 0)
                continue;

            long long take = min((long long)freeItems, rem / price);

            ans += 2 * take;
            rem -= take * price;
        }

        ans += rem / minPrice;

        return (int)ans;
    }
};