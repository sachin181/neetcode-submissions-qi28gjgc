class Solution {
public:
    string longestPalindrome(string s) {
        int max_len = 0;
        int start = 0;

        function<void(int, int)> expand = [&](int l, int r){
            while(l >= 0 && r < s.size() && s[l] == s[r]){
                if (r-l+1 > max_len){
                    start = l;
                    max_len = r-l+1;
                }
                l--;
                r++;    
            }  
        };

        for (int i=0; i < s.size(); i++){
            expand(i, i);
            expand(i, i+1);
        }

        return s.substr(start, max_len);

        
    }
};
