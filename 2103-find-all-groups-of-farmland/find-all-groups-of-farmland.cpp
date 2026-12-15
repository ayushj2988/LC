class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>> vis(rows, vector<bool>(cols, false));

        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};
        vector<vector<int>> ans;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==1 and !vis[i][j]){

                    int r1=i;
                    int r2=i;
                    int c1=j;
                    int c2=j;

                    vis[i][j] = true;

                    queue<pair<int,int>>q;
                    q.push({i,j});
                    while(!q.empty()){
                        int curr_r=q.front().first;
                        int curr_c=q.front().second;
                        q.pop();

                        r1=min(curr_r,r1);
                        c1=min(curr_c,c1);
                        r2=max(curr_r,r2);
                        c2=max(curr_c,c2);

                        for(int k=0;k<4;k++){
                            int new_r=curr_r+dr[k];
                            int new_c=curr_c+dc[k];
                            if (new_r >= 0 && new_r < rows && new_c >= 0 && new_c < cols && grid[new_r][new_c] == 1 && !vis[new_r][new_c]){
                                vis[new_r][new_c]=true;
                                q.push({new_r,new_c});
                            }
                        }
                    }
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};