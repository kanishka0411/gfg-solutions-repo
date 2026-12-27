class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        queue<int>q;
        vector<int>ans;
        q.push(0);
        vector<bool>vis(adj.size(),0);
        vis[0]=true;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto it:adj[node]){
                if(!vis[it]){
                    vis[it]=true;
                    q.push(it);
                }
            }
            
        }
        return ans;
        
    }
};