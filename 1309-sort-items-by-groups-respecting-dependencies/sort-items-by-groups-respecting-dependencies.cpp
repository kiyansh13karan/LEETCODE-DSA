class Solution {
public:
    vector<int> topo(vector<vector<int>>& adj, vector<int> indegree,
                     vector<int>& nodes) {
        queue<int> q;
        vector<int> ans;

        for (int x : nodes) {
            if (indegree[x] == 0)
                q.push(x);
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            ans.push_back(u);

            for (int v : adj[u]) {
                if (--indegree[v] == 0)
                    q.push(v);
            }
        }

        if (ans.size() != nodes.size())
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        int groups = m;

        // Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = groups++;
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(groups);

        vector<int> itemIndeg(n, 0);
        vector<int> groupIndeg(groups, 0);

        vector<vector<int>> items(groups);

        for (int i = 0; i < n; i++)
            items[group[i]].push_back(i);

        // Build dependency graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                if (group[prev] == group[i]) {
                    itemAdj[prev].push_back(i);
                    itemIndeg[i]++;
                } else {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }

        // Sort groups topologically
        vector<int> groupNodes(groups);
        iota(groupNodes.begin(), groupNodes.end(), 0);

        vector<int> groupOrder =
            topo(groupAdj, groupIndeg, groupNodes);

        if (groupOrder.empty())
            return {};

        vector<int> ans;

        // Sort items inside each group
        for (int g : groupOrder) {
            vector<int> order = topo(itemAdj, itemIndeg, items[g]);

            if (order.empty() && !items[g].empty())
                return {};

            for (int x : order)
                ans.push_back(x);
        }

        return ans;
    }
};