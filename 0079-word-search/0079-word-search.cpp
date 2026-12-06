class Solution {
public:
    bool func(vector<vector<char>>& v, int i, string s, int j, int k) {
        if (k == s.size()) {
            return true;
        }
        if (i < 0 || j < 0 || i >= v.size() || j >= v[0].size() ||
            v[i][j] != s[k]) {
            return false;
        }
        bool ans = false;
        char x = v[i][j];
        v[i][j] = ' ';
        ans |= func(v, i + 1, s, j, k + 1);
        ans |= func(v, i - 1, s, j, k + 1);
        ans |= func(v, i, s, j + 1, k + 1);
        ans |= func(v, i, s, j - 1, k + 1);
        v[i][j]=x;
        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {
        for (int i = 0;i< board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == word[0]) {
                    if (func(board, i, word, j, 0)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};