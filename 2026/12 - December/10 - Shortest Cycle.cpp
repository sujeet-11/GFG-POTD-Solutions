#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  int shortCycle(vector<vector<int>>& adj) {
    int n = (int) adj.size();
    int ans = INT_MAX;
    for (int s = 0; s < n; s++) {
      vector<int> dist(n, -1);
      vector<int> parent(n, -1);
      queue<int> q;
      q.push(s);
      dist[s] = 0;
      while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
          if (dist[v] == -1) {
            dist[v] = dist[u] + 1;
            parent[v] = u;
            q.push(v);
          } else if (parent[u] != v) {
            ans = min(ans, dist[v] + dist[u] + 1);
          }
        }
      }
    }
    return ans == INT_MAX ? -1 : ans;
  }
};
