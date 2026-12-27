class Solution {
  public:
    void bfs(int node,vector<vector<int>>&adj,vector<bool>&vis){
        vis[node]=1;
        queue<int>q;
        q.push(node);
        while(!q.empty()){
            int n=q.front();
            q.pop();
            for(auto it:adj[n]){
                if(!vis[it]){
                    vis[it]=1;
                    q.push(it);
                }
            }
        }
    }
    int countConnected(int V, vector<vector<int>>& edges) {
        vector<vector<int>>adj(V);
        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        
        vector<bool>vis(V,0);
        int cnt=0;
        for(int i=0;i<V;i++){
            if(!vis[i]){
                cnt++;
                bfs(i,adj,vis);
            }
        }
        return cnt;
        
    }
};