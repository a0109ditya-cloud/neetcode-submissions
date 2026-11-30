class Solution {
public:
    void dfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int n, int m, int i, int j){

        if(i < 0 || j< 0 || i >=n || j>=m || grid[i][j] != '1' || visited[i][j]){
            return;
        }

        visited[i][j] = true;


        dfs(grid, visited, n, m, i+1, j);
        dfs(grid, visited, n, m, i-1, j);
        dfs(grid, visited, n, m, i, j-1);
        dfs(grid, visited, n, m, i, j+1);


    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();


        int island = 0;
        vector<vector<bool>> visited(n, vector<bool>(m, false));

        for(int i=0;i<n;i++){
            for(int j =0;j<m;j++){
                if(grid[i][j] == '1' && !visited[i][j] ){
                    dfs(grid,  visited, n, m,  i,  j);
                    island++;
                }
            }
        }
        return island;
    }
};
