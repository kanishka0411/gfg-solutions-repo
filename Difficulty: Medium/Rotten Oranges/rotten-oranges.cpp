class Solution {
  public:
    bool isValid(int r,int c,int n,int m){
        if(r<0 || r>=n) return false;
        if(c<0 || c>=m) return false;
        
        return true;
    }
    int orangesRot(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        queue<pair<int,int>>q;
        int total=0;
        int time=0;
        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]!=0) total++;
                if(mat[i][j]==2){
                    q.push({i,j});
                }
            }
        }
        
        int r[4]={-1,0,0,1};
        int c[4]={0,-1,1,0};
        while(!q.empty()){
            int k=q.size();
            cnt+=k;
            while(k--){
              auto it=q.front();
              q.pop();
              int row=it.first;
              int col=it.second;
            
            
                for(int i=0;i<4;i++){
                  int nrow=row+r[i];
                  int ncol=col+c[i];
                  
                  if(isValid(nrow,ncol,n,m) && mat[nrow][ncol]==1){
                    mat[nrow][ncol]=2;
                    q.push({nrow,ncol});
                  }
                }
            }
            if(!q.empty()) time++;
            
            
        }
        
        
        if(total==cnt) return time;
        return -1;
        
    }
};