#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  int primMST(vector<vector<vector<int>>> &adj) {
    int n = (int) adj.size();
    vector<bool> vis(n, false);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, 0});
    int tot_cost = 0;
    while (!pq.empty()) {
      auto [c, u] = pq.top();
      pq.pop();
      if (vis[u]) continue;
      tot_cost += c;
      vis[u] = true;
      for (auto it : adj[u]) {
        int v = it[0];
        int w = it[1];
        if (!vis[v]) {
          pq.push({w, v});
        }
      }
    }
    return tot_cost;
  }
};
