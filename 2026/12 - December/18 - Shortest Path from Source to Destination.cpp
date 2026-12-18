class Solution {
public:
  vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
    int n = (int)adj.size();
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> dist(n + 1, 1e9);
    vector<int> nextNode(n + 1, -1);
    dist[dest] = 0;
    nextNode[dest] = dest;
    pq.push({0, dest});
    while (!pq.empty()) {
      auto [dis, node] = pq.top();
      pq.pop();
      if (dis > dist[node]) continue;
      for (auto &it : adj[node - 1]) { 
        int adjNode = it[0];
        int wt = it[1];
        if (dis + wt < dist[adjNode]) {
          dist[adjNode] = dis + wt;
          nextNode[adjNode] = node;
          pq.push({dist[adjNode], adjNode});
        } else if (dis + wt == dist[adjNode] && node < nextNode[adjNode]) {
          nextNode[adjNode] = node;
        }
      }
    }
    if (dist[src] == 1e9) return {-1};
    vector<int> path;
    int curr = src;
    while (curr != dest) {
      path.push_back(curr);
      curr = nextNode[curr];
    }
    path.push_back(dest);
    return path;
  }
};
