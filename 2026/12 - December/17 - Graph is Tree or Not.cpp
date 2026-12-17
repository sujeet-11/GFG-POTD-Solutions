#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
private:
  vector<bool> vis;
  vector<vector<int>> adj;
  int cnt_edges = 0;
  bool dfs(int u, int p) {
    cnt_edges += (int) adj[u].size();
    vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) dfs(v, u);
    }
  }
public:
  bool isTree(int V, vector<vector<int>> &edges) {
    adj.assign(V, {});
    vis.assign(V, false);
    for (auto &e : edges) {
      adj[e[0]].push_back(e[1]);
      adj[e[1]].push_back(e[0]);
    }
    int comp = 0;
    for (int u = 0; u < V; u++) {
      if (!vis[u]) {
        comp++;
        dfs(u, -1);
      }
    }
    return comp == 1 && cnt_edges / 2 == V - 1;
  }
};
