class Solution {
public:
  int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
    vector<vector<pair<int, int>>> adj(V);
    for (auto e : edges) {
      adj[e[0]].push_back({e[1], e[2]});
    }
    vector<int> dist(V, 1e9);
    queue<tuple<int, int, int>> q;
    q.push({0, src, 0});
    dist[src] = 0;
    while (!q.empty()) {
      auto [step, u, cost] = q.front();
      q.pop();
      if (step > k) continue;
      for (auto [v, w] : adj[u]) {
        if (cost + w < dist[v]) {
          dist[v] = cost + w;
          q.push({step + 1, v, dist[v]});
        }
      }
    }
    if (dist[dst] == 1e9) return -1;
    return dist[dst];
  }
};
