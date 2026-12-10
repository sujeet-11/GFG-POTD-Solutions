class Solution {
private:
    void dfs3(int node, vector<int>& vis, vector<vector<int>>& adjT) {
        vis[node] = 1;
        for (auto adjNode : adjT[node])
            if (!vis[adjNode])
                dfs3(adjNode, vis, adjT);
    }
    void dfs(int node, vector<int>& vis, vector<vector<int>>& adj, stack<int>& st) {
        vis[node] = 1;
        for (auto adjNode : adj[node])
            if (!vis[adjNode])
                dfs(adjNode, vis, adj, st);
        st.push(node);
    }
public:
    int countSCC(vector<vector<int>>& adj) {
        int V = (int)adj.size();
        stack<int> st;
        vector<int> vis(V, 0);
        for (int i = 0; i < V; i++)
            if (!vis[i])
                dfs(i, vis, adj, st);
        vector<vector<int>> adjT(V);
        for (int u = 0; u < V; u++) {
            vis[u] = 0;
            for (auto v : adj[u]) {
                adjT[v].push_back(u);
            }
        } 
        int scc = 0;
        while (!st.empty()) {
            int node = st.top();
            st.pop();
            if (!vis[node]) {
                scc++;
                dfs3(node, vis, adjT);
            }
        }
        return scc;
    }
};
