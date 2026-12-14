class Solution {
public:
    /*
    - 9 x 9 board divided into 9 squares
    - TOP ROW
    - board[0:2][0:2]   - board[3:5][0:2]    - board[6:8][0:2]

    - MID ROW
    - board[0:2][3:5]   - board[3:5][3:5]    - board[6:8][3:5]

    - BOTTOM ROW
    - board[0:2][6:8]   - board[3:5][6:8]    - board[6:8][6:8]

    - COVERED - every cell must:
        - only allow ["1", "2", "3", "4", "5", "6", "7", "8", "9", "."]

    - every row, square, and col in board must allow only unique numbers

    - a col is defined by the range board[0:8][0], which can be confusing because
    the row index is the one that changes. the col is positioned at the col index    
    (e.g., col 0 in the example above)


    */
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> counts(128, 0);

        return checkRows(board, counts) and 
                checkCols(board, counts) and checkSquares(board, counts);
    }

    bool checkRows(vector<vector<char>>& board, vector<int>& counts) {
        for (vector<char> row: board) {
            for (char c : row) {
                if (counts[c] and c != '.') {
                    cout << "here";
                    return false;}
                counts[c]++;
            }
            counts.assign(128, 0);
        }
        counts.assign(128, 0);

        return true;
    }
    bool checkCols(vector<vector<char>>& board, vector<int>& counts) {
        for (int j = 0; j < 9; j++) {
            for (int i = 0; i < 9; i++) {
                char c = board[i][j];
                if (counts[c] and c != '.'){
                    //cout << 'here';
                    return false;}
                counts[c]++;
            }
            counts.assign(128, 0);
        }
        counts.assign(128, 0);

        return true;
    }

    bool checkSquares(vector<vector<char>>& board, vector<int>& counts) {
        // TOP ROW
        for (int sq = 0; sq < 9; sq += 3) {
            for (int i = 0; i < 3; i++) 
                for (int j = 0 + sq; j < 3 + sq; j++) {
                    char c = board[i][j];
                    if (counts[c] and c != '.'){
                        // cout << 'here';
                        return false;}
                    counts[c]++;
                }
            counts.assign(128, 0);
        }
        // MIDDLE ROW
        for (int sq = 0; sq < 9; sq += 3) {
            for (int i = 3; i < 6; i++) 
                for (int j = 0 + sq; j < 3 + sq; j++) {
                    char c = board[i][j];
                    if (counts[c] and c != '.'){
                        // cout << 'here';
                        return false;}
                    counts[c]++;
                }
            counts.assign(128, 0);
        }
        // BOTTOM ROW
        for (int sq = 0; sq < 9; sq += 3) {
            for (int i = 6; i < 9; i++) 
                for (int j = 0 + sq; j < 3 + sq; j++) {
                    char c = board[i][j];
                    if (counts[c] and c != '.'){
                        // cout << 'here';
                        return false;}
                    counts[c]++;
                }
            counts.assign(128, 0);
        }

        return true;
    }

};
