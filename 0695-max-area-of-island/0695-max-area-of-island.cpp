class Solution {
public:
    int dfs(vector<vector<int>>& grid,int i,int j){
        int n=grid.size();
        int m=grid[0].size();
        if(i<0 || j<0 || i>=n || j>=m || grid[i][j]!=1){
            return 0;
        }
        grid[i][j]=0;
        int cnt=1;
        cnt+=dfs(grid,i+1,j);
        cnt+=dfs(grid,i,j+1);
        cnt+=dfs(grid,i-1,j);
        cnt+=dfs(grid,i,j-1);
        return cnt;

        }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        if(grid.empty() || grid[0].empty()){
            return 0;
        }
        int n=grid.size();
        int m=grid[0].size();
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                   int ans= dfs(grid,i,j);
                   maxi=max(maxi,ans);
                }
            }
        }
        return maxi;
    }
};