class Solution {
private:
  vector<int> color;
  bool dfs(int u, int c, vector<vector<int>>& adj) {
    color[u] = c;
    for (int v : adj[u]) {
      if (color[v] == -1) {
        if (!dfs(v, !c, adj)) {
          return false;
        }
      } else if (color[v] == c) {
        return false;
      }
    }
    return true;
  }
public:
  bool isBipartite(vector<vector<int>> &adj) {
    int n = (int) adj.size();
    color.assign(n, -1);
    for (int u = 0; u < n; u++) {
      if (color[u] == -1) {
        if (!dfs(u, 0, adj)) {
          return false;
        }
      }
    }
    return true;
  }
};
