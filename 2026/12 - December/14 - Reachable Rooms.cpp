
#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
private:
  vector<vector<int>> adj, adj_rev;
  vector<bool> vis;
  vector<int> order, comp;
  void dfs1(int u) {
    vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) dfs1(v);
    }
    order.push_back(u);
  }
  void dfs2(int u, int id) {
    vis[u] = true;
    comp[u] = id;
    for (int v : adj_rev[u]) {
      if (!vis[v]) dfs2(v, id);
    }
  }
public:
  int reachableRooms(int n, vector<vector<int>>& gates) {
    adj.assign(n + 1, {});
    adj_rev.assign(n + 1, {});
    for (auto& e : gates) {
      int u = e[0];
      int v = e[1];
      adj[u].push_back(v);
      adj_rev[v].push_back(u);
    }
    order.clear();
    vis.assign(n + 1, false);
    for (int i = 1; i <= n; i++) {
      if (!vis[i]) dfs1(i);
    }
    fill(vis.begin(), vis.end(), false);
    comp.assign(n + 1, -1);
    int scc = 0;
    reverse(order.begin(), order.end());
    for (int u : order) {
      if (!vis[u]) {
        dfs2(u, scc);
        scc++;
      }
    }
    vector<int> out(scc, 0);
    vector<int> sz(scc, 0);
    for (int i = 1; i <= n; i++) {
      sz[comp[i]]++;
    }
    for (auto& e : gates) {
      int u = e[0];
      int v = e[1];
      if (comp[u] != comp[v]) {
        out[comp[u]]++;
      }
    }
    int zero = 0;
    int result = 0;
    for (int i = 0; i < scc; i++) {
      if (out[i] == 0) {
        zero++;
        result += sz[i];
      }
    }
    if (zero != 1) return 0;
    return result;
  }
};
