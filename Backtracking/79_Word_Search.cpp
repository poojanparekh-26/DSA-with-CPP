class Solution {
public:
    bool dfs(vector<vector<char>> &board, string &word, int i, int j, int ind, vector<vector<bool>> &used, int n, int m){
        if(ind == word.length()) return true;
        if(i==m || i<0 || j==n || j<0) return false;
        if(board[i][j]!=word[ind]) return false;
        else{
            if(used[i][j]==true) return false;
            else{
                used[i][j] = true;
                bool found = dfs(board, word, i+1, j, ind+1, used, n, m) || 
                            dfs(board, word, i-1, j, ind+1, used, n, m) || 
                            dfs(board, word, i, j+1, ind+1, used, n, m) ||
                            dfs(board, word, i, j-1, ind+1, used, n, m);
                if(found) return true;
                else{
                    used[i][j] = false;
                    return false;
                }
            }
        }
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board[0].size();
        int m = board.size();
        vector<vector<bool>> used(m, vector<bool>(n, false));
        bool ans = false;
        int i = 0, j = 0;
        while(i<m){
            while(j<n){
                ans = dfs(board, word, i, j, 0, used, n, m);
                if(ans) return true;
                j++;
            }
            j=0;
            i++;
        }
        return ans;
    }
};