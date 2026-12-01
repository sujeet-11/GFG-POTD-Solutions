class Solution {
private:
  vector<bool> vis;
  bool dfs(int u, int p, vector<vector<int>>& adj) {
    vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) {
        if (dfs(v, u, adj)) {
          return true;
        }
      } else if (v != p) {
        return true;
      }
    }
    return false;
  }
public:
  bool isCycle(vector<vector<int>>& adj) {
    int n = (int) adj.size();
    vis.assign(n, false);
    for (int u = 0; u < n; u++) {
      if (!vis[u] && dfs(u, -1, adj)) { 
        return true;
      }
    }
    return false;
  }
};
