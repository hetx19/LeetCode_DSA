class Solution {
private:
    bool dfs(vector<vector<char>>& board, string word, int row, int col, int index, int n, int m) {
        if (index == word.size() - 1) {
            return true;
        }

        char temp = board[row][col];
        board[row][col] = '#';

        vector<int> deltaRow = {-1, 0, +1, 0};
        vector<int> deltaCol = {0, +1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nrow = row + deltaRow[i];
            int ncol = col + deltaCol[i];

            if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m && board[nrow][ncol] == word[index + 1]) {
                if (dfs(board, word, nrow, ncol, index + 1, n, m)) {
                    return true;
                };
            }
        }

        board[row][col] = temp;
        return false;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size(), m = board[0].size();

        if (word.size() > n * m) {
            return false;
        }

        vector<int> freq(128, 0);

        for (auto& row : board) {
            for (char ch : row) {
                freq[ch]++;
            }
        }

        for (char ch : word) {
            if (--freq[ch] < 0) {
                return false;
            }
        }

        if (freq[word[0]] > freq[word.back()]) {
            reverse(word.begin(), word.end());
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == word[0]) {
                    if (dfs(board, word, i, j, 0, n, m)) {
                        return true;
                    };
                }
            }
        }

        return false;
    }
};