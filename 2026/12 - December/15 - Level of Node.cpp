#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  int nodeLevel(vector<vector<int>>& adj, int x) {
    int n = (int) adj.size();
    vector<bool> vis(n, false);
    queue<int> q;
    q.push(0);
    vis[0] = true;
    int lvl = 0;
    while (!q.empty()) {
      int sz = (int) q.size();
      while (sz--) {
        int u = q.front();
        q.pop();
        if (u == x) return lvl;
        for (int v : adj[u]) {
          if (!vis[v]) {
            vis[v] = true;
            q.push(v);
          }
        }
      }
      lvl++;
    }
    return -1;
  }
};
