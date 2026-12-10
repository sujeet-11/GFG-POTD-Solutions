#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
private:
  int n;
  ll dijkstra(int src, int dest, int skip_u, int skip_v, int skip_w, vector<vector<vector<int>>>& adj) {
    const ll INF = 1e18;
    vector<ll> dist(n, INF);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    pq.push({0, src});
    dist[src] = 0;
    while (!pq.empty()) {
      auto [d, u] = pq.top();
      pq.pop();
      if (d != dist[u]) continue;
      if (u == dest) return d;
      for (auto& edge : adj[u]) {
        int v = edge[0];
        int w = edge[1];
        if ((u == skip_u && v == skip_v && w == skip_w) || (u == skip_v && v == skip_u && w == skip_w)) continue;
        if (w + d < dist[v]) {
          dist[v] = w + d;
          pq.push({dist[v], v});
        }
      }
    }
    return INF;
  }
public:
  int findMinCycle(vector<vector<vector<int>>>& adj) {
    n = (int) adj.size();
    ll ans = LLONG_MAX;
    for (int u = 0; u < n; u++) {
      for (auto& e : adj[u]) {
        int v = e[0];
        int w = e[1];
        ll d = dijkstra(u, v, u, v, w, adj);
        if (d != LLONG_MAX && d < 1e18) {
          ans = min(ans, d + w);
        }
      }
    }
    return ans;
  }
};
