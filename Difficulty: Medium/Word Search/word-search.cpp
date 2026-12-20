class Solution {
  public:
    bool func(int ind,vector<vector<char>>&mat,string word,int i,int j){
        if(ind==word.size()) return true;
        if(i<0 || i>=mat.size() || j<0 || j>=mat[0].size() || mat[i][j]!=word[ind]){
            return false;
        }
        bool ans=false;
        
        char x=mat[i][j];
        mat[i][j]=' ';
        
        ans|=func(ind+1,mat,word,i-1,j);
        ans|=func(ind+1,mat,word,i+1,j);
        ans|=func(ind+1,mat,word,i,j-1);
        ans|=func(ind+1,mat,word,i,j+1);
        
        mat[i][j]=x;
        return ans;
    }
    bool isWordExist(vector<vector<char>> &mat, string &word) {
        int n=mat.size();
        int m=mat[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(func(0,mat,word,i,j)){
                    return true;
                }
            }
        }
        return false;
        
    }
};