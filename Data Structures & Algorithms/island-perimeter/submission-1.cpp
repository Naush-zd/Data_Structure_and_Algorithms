class Solution {
    
    vector<vector<bool>> visited;
    int rows, cols;

    int dfs(int i,int j, vector<vector<int>>& grid){
        if(i<0 || j<0 || i>= rows || j>=cols || grid[i][j]==0) return 1;
        if(visited[i][j]) return 0;
        visited[i][j]=true;
        return dfs(i, j + 1, grid) + dfs(i + 1, j, grid) +
               dfs(i, j - 1,grid) + dfs(i - 1, j,grid);
    }
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        rows= grid.size();
        cols = grid[0].size();
        visited = vector<vector<bool>>(rows, vector<bool>(cols, false));
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (grid[i][j] == 1) {
                    return dfs(i, j, grid);
                }
            }
        }
        return 0;
    }
};