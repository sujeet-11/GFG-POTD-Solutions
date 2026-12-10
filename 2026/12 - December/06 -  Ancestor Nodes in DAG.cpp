class Solution {
public:
  vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
    int n = (int) adj.size();
    vector<int> indegree(n, 0);
    for (int u = 0; u < n; u++) {
      for (int v : adj[u]) {
        indegree[v]++;
      }
    }
    vector<set<int>> ancestors(n);
    queue<int> q;
    for (int u = 0; u < n; u++) {
      if (indegree[u] == 0) q.push(u);
    }
    while (!q.empty()) {
      int u = q.front();
      q.pop();
      for (int v : adj[u]) {
        ancestors[v].insert(u);
        for (int x : ancestors[u]) {
          ancestors[v].insert(x);
        }
        indegree[v]--;
        if (indegree[v] == 0) q.push(v);
      }
    }
    vector<vector<int>> ans(n);
    for (int i = 0; i < n; i++) {
      ans[i] = vector<int> (ancestors[i].begin(), ancestors[i].end());
    }
    return ans;
  }
};
