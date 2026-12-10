class Solution {
private:
  int n;
  bool is_safe(int u, int c, vector<int>& color, vector<vector<int>>& adj) {
    for (int v : adj[u]) {
      if (color[v] == c) return false;
    }
    return true;
  }
  bool dfs(int u, int m, vector<int>& color, vector<vector<int>>& adj) {
    if (u == n) return true;
    for (int c = 1; c <= m; c++) {
      if (is_safe(u, c, color, adj)) {
        color[u] = c;
        if (dfs(u + 1, m, color, adj)) return true;
        color[u] = 0;
      }
    }
    return false;
  }
public:
  bool graphColoring(vector<vector<int>> &adj, int m) {
    n = (int) adj.size();
    vector<int> color(n, 0);
    return dfs(0, m, color, adj);
  }
};
