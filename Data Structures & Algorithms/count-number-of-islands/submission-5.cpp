class Solution {
public:
    void dfs(vector<vector<char>>& grid,int row,int col,vector<vector<int>>&visited){
        visited[row][col]=1;
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        q.push({row,col});
        while(!q.empty()){
            row=q.front().first;
            col=q.front().second;
            q.pop();
            int dr[]={-1,1,0,0};
            int dc[]={0,0,-1,1};
            for(int i=0;i<4;i++){
                int nr=row+dr[i];
                int nc=col+dc[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]=='1'&&!visited[nr][nc]){
                    visited[nr][nc]=1;
                    q.push({nr,nc});
                }
            }
        }
    } 
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int cnt=0;
        vector<vector<int>>visited(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && !visited[i][j]){
                    cnt++;
                    dfs(grid,i,j,visited);
                }
            }
        }
        return cnt;
    }
};
