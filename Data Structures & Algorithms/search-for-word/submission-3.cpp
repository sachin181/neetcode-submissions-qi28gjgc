class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        string s;
        set<pair<int, int>> visited;

        function<bool(int, int)> dfs = [&](int r, int c) {
        //Base case
        if (s.size() == word.size()) {
            if (word == s) return true;
            else return false;
        }

        if (r < 0 || c < 0 || r >= board.size() || c >= board[0].size()) return false;

        if (visited.count({r, c})) return false;

        s.push_back(board[r][c]);
        visited.insert({r, c});

        bool ans = dfs(r - 1, c) || dfs(r + 1, c) || dfs(r, c - 1) || dfs(r, c + 1);
        

        s.pop_back();
        visited.erase({r, c});

        return ans;


    };
        for (int i=0; i < board.size(); i++){
            for (int j=0; j < board[0].size(); j++){
                if (board[i][j] == word[0]){
                    if (dfs(i, j)) return true;
                }
            }
        }
        return false;
        
    }

    
};
