class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.size());
        vector<vector<int>> adj(n);
        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);
        string ans(n, ' ');

        for (int i = 0; i < n; ++i) {
            if (visited[i]) continue;

            vector<int> indices;
            string chars;

            auto dfs = [&](auto& self, int u) -> void {
                visited[u] = true;
                indices.push_back(u);
                chars.push_back(s[u]);
                for (int v : adj[u]) {
                    if (!visited[v]) {
                        self(self, v);
                    }
                }
            };

            dfs(dfs, i);
            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for (size_t k = 0; k < indices.size(); ++k) {
                ans[indices[k]] = chars[k];
            }
        }

        return ans;
    }
};