class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> degree;

        int n = pairs.size();

        adj.reserve(n);
        degree.reserve(n);

        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            degree[u]++;
            degree[v]--;
        }

        int start = pairs[0][0];

        for (auto &p : degree) {
            if (p.second == 1) {
                start = p.first;
                break;
            }
        }

        stack<int> st;
        vector<int> path;

        path.reserve(n + 1);
        st.push(start);

        while (!st.empty()) {
            int u = st.top();

            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();

                st.push(v);
            }
            else {
                path.push_back(u);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        ans.reserve(n);

        for (int i = 0; i < n; i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};