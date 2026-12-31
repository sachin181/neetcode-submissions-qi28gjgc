class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        for (int r = 0; r < grid.size(); r++)
        for (int c = 0; c < grid[0].size(); c++){
            if(grid[r][c] == '1') {
                count++;
                dfs(r, c, grid, dirs);
            }   
        }
        return count;
    }

    void dfs(int r, int c, vector<vector<char>>& grid, vector<pair<int, int>>& dirs){
        if (grid[r][c] == '0') return;  //check if visited
        grid[r][c] = '0';   //mark as visited

        

        for (auto [dr, dc]: dirs){
            int nr = r + dr;
            int nc = c + dc;

            if (validBounds(nr, nc, grid) && grid[nr][nc] == '1')
            dfs(nr, nc, grid, dirs);  //if neighbor is an island, then dfs
        }
    }

    bool validBounds(int r, int c, vector<vector<char>>& grid){
        return r >= 0 && c >= 0 && r < grid.size() && c < grid[0].size();
        
    }
};
