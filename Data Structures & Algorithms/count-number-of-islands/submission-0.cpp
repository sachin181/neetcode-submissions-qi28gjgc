class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int r = 0; r < grid.size(); r++)
        for (int c = 0; c < grid[0].size(); c++){
            if(grid[r][c] == '1') {
                count++;
                dfs(r, c, grid);
            }   
        }
        return count;
    }

    void dfs(int r, int c, vector<vector<char>>& grid){
        if (grid[r][c] == '0') return;  //check if visited
        grid[r][c] = '0';   //mark as visited

        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        for (auto [dr, dc]: dirs){
            int nr = r + dr;
            int nc = c + dc;

            if (validBounds(nr, nc, grid) && grid[nr][nc] == '1')
            dfs(nr, nc, grid);  //if neighbor is an island, then dfs
        }
    }

    bool validBounds(int r, int c, vector<vector<char>>& grid){
        if(r >= 0 && c >= 0 && r < grid.size() && c < grid[0].size()) return true;
        return false;
    }
};
