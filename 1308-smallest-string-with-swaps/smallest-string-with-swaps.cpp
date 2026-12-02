class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int u, int v) {
        u = find(u);
        v = find(v);

        if (u == v) return;

        if (sz[u] < sz[v])
            swap(u, v);

        parent[v] = u;
        sz[u] += sz[v];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);

        for (auto &p : pairs)
            unite(p[0], p[1]);

        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(s[i]);

        for (auto &it : mp)
            sort(it.second.rbegin(), it.second.rend());

        for (int i = 0; i < n; i++) {
            int root = find(i);
            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};