#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
private:
  vector<bool> vis;
  void dfs(int u, vector<vector<int>>& adj) {
    vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) dfs(v, adj);
    }
  }
public:
  int isEulerCircuit(vector<vector<int>>& adj) {
    int n = (int) adj.size();
    int odd = 0;
    int start = -1;
    for (int i = 0; i < n; i++) {
      int deg = (int) adj[i].size();
      if (deg % 2 == 1) odd++;
      if (deg > 0 && start == -1) start = i;
    }
    if (start == -1) return 2;
    vis.assign(n, false);
    dfs(start, adj);
    for (int i = 0; i < n; i++) {
      if (!adj[i].empty() && !vis[i]) return 0;
    }
    if (odd == 0) return 2;
    if (odd == 2) return 1;
    return 0;
  }
};
