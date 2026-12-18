
class Solution {
public:
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        
        vector<vector<int>> adj(n);
        vector<bool> vis(n, false);

        for (auto &e : invocations) {
            adj[e[0]].push_back(e[1]);
        }

    
        function<void(int)> dfs = [&](int u) {
            vis[u] = true;

            for (int v : adj[u]) {
                if (!vis[v]) {
                    dfs(v);
                }
            }
        };

        dfs(k);

       
        for (auto &e : invocations) {
            if (!vis[e[0]] && vis[e[1]]) {
                vector<int> ans;

                for (int i = 0; i < n; i++) {
                    ans.push_back(i);
                }

                return ans;
            }
        }

       
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
