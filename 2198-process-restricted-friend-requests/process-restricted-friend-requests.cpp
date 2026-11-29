class Solution {
public:
    int find(vector<int>& parent, int x) {
        if (parent[x] != x)
            parent[x] = find(parent, parent[x]);

        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        vector<int> parent(n), sz(n, 1);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> ans;

        for (auto &req : requests) {
            int u = find(parent, req[0]);
            int v = find(parent, req[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for (auto &r : restrictions) {
                int x = find(parent, r[0]);
                int y = find(parent, r[1]);

                if ((u == x && v == y) || (u == y && v == x)) {
                    valid = false;
                    break;
                }
            }

            ans.push_back(valid);

            if (valid) {
                if (sz[u] < sz[v])
                    swap(u, v);

                parent[v] = u;
                sz[u] += sz[v];
            }
        }

        return ans;
    }
};