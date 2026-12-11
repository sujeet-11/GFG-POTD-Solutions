#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
private:
  int max_dist;
  int farthest_node;
  void dfs(int u, int p, int d, vector<vector<int>>& adj) {
    if (d > max_dist) {
      max_dist = d;
      farthest_node = u;
    }
    for (int v : adj[u]) {
      if (v == p) continue;
      dfs(v, u, d + 1, adj);
    }
  }
public:
  int diameter(vector<vector<int>>& adj) {
    max_dist = -1;
    dfs(0, -1, 0, adj);
    max_dist = -1;
    dfs(farthest_node, -1, 0, adj);
    return max_dist;
  }
};
