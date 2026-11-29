class Solution {
public:
  int minEdges(vector<vector<int>>& adj, int u, int v) {
    int n = (int) adj.size();
    vector<bool> vis(n, false);
    queue<pair<int, int>> q;
    q.push({u, 0});
    vis[u] = true;
    while (!q.empty()) {
      auto [u, d] = q.front();
      q.pop();
      if (u == v) {
        return d;
      }
      for (int v1 : adj[u]) {
        if (!vis[v1]) {
          vis[v1] = true;
          q.push({v1, d + 1});
        }
      }
    }
    return -1;
  }
};
