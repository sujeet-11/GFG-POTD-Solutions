#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
private:
  int result = -1;
  vector<bool> vis;
  vector<bool> path_vis;
  vector<int> cnt;
  int dfs(int u, vector<vector<int>>& adj) {
    vis[u] = true;
    path_vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) {
        cnt[v] = cnt[u] + 1;
        dfs(v, adj);
      } else if (path_vis[v]) {
        result = max(result, cnt[u] - cnt[v] + 1);
      }
    }
    path_vis[u] = false;
  }
public:
  int longestCycle(vector<vector<int>>& adj) {
    int n = (int) adj.size();
    vis.assign(n, false);
    path_vis.assign(n, false);
    cnt.assign(n, 0);
    for (int u = 0; u < n; u++) {
      if (!vis[u]) dfs(u, adj);
    }
    return result;
  }
};
