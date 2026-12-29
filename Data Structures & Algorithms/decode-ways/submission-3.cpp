class Solution {
public:

    int ways = 0;
    int numDecodings(string s) {
        vector<int> memo(s.size(), -1);
        return dfs (0, s, memo);
    }

    int dfs (int i, string& s, vector<int>& memo){
        if ( s[i] == '0' ) return 0;
        if ( i >= s.size() - 1) return 1;
        if (memo[i] != -1) return memo[i];

        int ways = 0;
        for (int len = 1; len <= 2 && i + len <= s.size(); len++){
            if(stoi(s.substr(i, len)) <= 26 || s[i] == '0') ways += dfs(i + len, s, memo); 
        }
        memo[i] = ways;
        return memo[i];
    }
};
