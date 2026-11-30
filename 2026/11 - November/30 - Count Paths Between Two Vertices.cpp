class Solution {
private:
  const int mod = int(1e9) + 7;
  vector<int> dp;
  int solve(int u, int dest, vector<vector<int>>& adj) {
    if (u == dest) {
      return 1;
    }
    if (dp[u] != -1) {
      return dp[u];
    }
    int cnt_path = 0;
    for (int v : adj[u]) {
      cnt_path = (cnt_path + solve(v, dest, adj)) % mod;
    }
    return dp[u] = cnt_path % mod;
  }
public:
  int countPaths(vector<vector<int>> &adj, int u, int v) {
    int n = (int) adj.size();
    dp.assign(n, -1);
    return solve(u, v, adj);
  }
};
