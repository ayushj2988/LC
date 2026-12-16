class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int row=image.size();
        int col=image[0].size();

        int dr[4]={1,-1,0,0};
        int dc[4]={0,0,1,-1};

        queue<pair<int,int>> q;
        int curr_color=image[sr][sc];
        if (curr_color == color) return image;

        image[sr][sc]=color;
        q.push({sr,sc});

        while(!q.empty()){
            int cr=q.front().first;
            int cc=q.front().second;
            q.pop();

            for(int i=0;i<4;i++){
                int nr=dr[i]+cr;
                int nc=dc[i]+cc;
                if(nr>=0 && nr<row && nc>=0 && nr<col && image[nr][nc]==curr_color){
                    image[nr][nc]=color;
                    q.push({nr,nc});
                }
            }
        }

        return image;
    }
};