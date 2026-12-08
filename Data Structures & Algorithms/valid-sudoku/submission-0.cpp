class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> box;
        unordered_set<char> r;
        unordered_set<char> c;

        int row = 9;
        int col = 9;

        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {

                if (board[i][j] == '.')
                    continue;

                if (r.find(board[i][j]) != r.end()) {
                    return false;

                } else
                    r.insert(board[i][j]);
            }

            r.clear();
        }

        for (int i = 0; i < col; i++) {
            for (int j = 0; j < row; j++) {

                if (board[j][i] == '.')
                    continue;
                if (c.find(board[j][i]) != c.end()) {
                    return false;
                } else
                    c.insert(board[j][i]);
            }

            c.clear();
        }

        for (int i = 0; i < 7; i += 3) {
            for (int j = 0; j < 7; j += 3) {


                for (int a = i; a < i + 3; a++) {
                    for (int b = j; b < j + 3; b++) {

                        if (board[a][b] == '.')
                            continue;
                        if (box.find(board[a][b]) != box.end()) {
                            return false;
                        } else
                            box.insert(board[a][b]);
                    }
                }

                 box.clear();
            }
        }

        return true;
    }
};