#include<bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
  vector<int> minHeightRoot(vector<vector<int>>& adj) {
    int n = (int) adj.size();
    vector<int> ans;
    if (n == 0) return ans;
    if (n == 1) {
      ans.push_back(0);
      return ans;
    }
    vector<int> deg(n);
    for (int u = 0; u < n; u++) {
      deg[u] = (int) adj[u].size();
    }
    queue<int> q;
    for (int i = 0; i < n; i++) {
      if (deg[i] == 1) q.push(i);
    }
    int rem_node = n;
    while (rem_node > 2) {
      int sz = (int) q.size();
      rem_node -= sz;
      while (sz--) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
          deg[v]--;
          if (deg[v] == 1) q.push(v);
        }
      }
    }
    while (!q.empty()) {
      ans.push_back(q.front());
      q.pop();
    }
    return ans;
  }
};
