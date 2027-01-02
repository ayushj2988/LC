class Solution {
public:
    bool solve(int i,int j,int idx,vector<vector<char>>&board,string& word,vector<vector<bool>>& vis){
        if(i < 0 || j < 0 || i >= board.size() || j >= board[0].size()) return false;
        if(vis[i][j]) return false;
        if(board[i][j]!=word[idx]) return false;
        if(idx==word.size()-1) return true;
        vis[i][j]=true;
        bool found=solve(i+1,j,idx+1,board,word,vis) || solve(i-1,j,idx+1,board,word,vis) || solve(i,j+1,idx+1,board,word,vis) || solve(i,j-1,idx+1,board,word,vis);
        vis[i][j]=false;
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>> vis(board.size(),vector<bool>(board[0].size(),false));
        bool ans=false;
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(word[0]==board[i][j]){
                    if(solve(i,j,0,board,word,vis)){
                        ans=true;
                    }
                }
            }
        }
        return ans;
    }
};