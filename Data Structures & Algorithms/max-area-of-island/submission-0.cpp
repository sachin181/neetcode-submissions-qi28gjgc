class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area = 0;
        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        for (int r = 0; r < grid.size(); r++)
        for ( int c = 0; c < grid[0]. size(); c++){
            if (grid[r][c] == 1){
                max_area = max(max_area, dfs(r, c, grid, dirs));
            }
        }

        return max_area;
    }

    int dfs (int r, int c,  vector<vector<int>>& grid, vector<pair<int, int>>& dirs){
        if (grid[r][c] == 0) return 0;
        grid[r][c] = 0;
        
        int area = 1;
        for (auto [dr, dc]: dirs){
            int nr = r + dr;
            int nc = c + dc;

            if (validBounds(nr, nc, grid) && grid[nr][nc] == 1){
                area += dfs(nr, nc, grid, dirs);   // add current cell and dfs through next row, column
            }
        }
        return area;
    }

    bool validBounds(int r, int c, vector<vector<int>>& grid){
        return r >= 0 && c >= 0 && r < grid.size() && c < grid[0].size();
    }
};
