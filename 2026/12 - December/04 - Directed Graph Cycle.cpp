#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

class Solution {
public:
  bool isCyclic(vector<vector<int>>& adj) {
    int n = (int) adj.size();
    vector<int> in(n);
    for (int u = 0; u < n; u++) {
      for (int v : adj[u]) {
        in[v]++;
      }
    }
    queue<int> q;
    for (int u = 0; u < n; u++) {
      if (in[u] == 0) q.push(u);
    }
    int cnt = 0;
    while (!q.empty()) {
      int u = q.front();
      q.pop();
      cnt++;
      for (int v : adj[u]) {
        in[v]--;
        if (in[v] == 0) q.push(v);
      }
    }
    return cnt != n;
  }
};
