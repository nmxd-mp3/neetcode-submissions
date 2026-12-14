class Solution {
public:
    int minDistance(string word1, string word2) {
        // set constants equal to word lengths
        const int N = word1.length();
        const int M = word2.length();
        // create NxM dp table to cache the min_distance
        vector<vector<int>> dp(N + 1, vector<int>(M + 1, -1));
        // compare word1 and word2 via i, j
        return minDistance(word1, word2, dp, 0, 0); // steps, i, j)
    }
    int minDistance(string  word1, string word2, vector<vector<int>>& dp,
                    int i, int j) {
        int n = word1.length();
        int m = word2.length();
        
        // base case
        if (dp[i][j] != -1) // save time of you can
            return dp[i][j];

        if (i == n) { // reached end of word
            dp[i][j] = m - j;
            return dp[i][j];
        }
        if (j == m) { // reached end of word
            dp[i][j] = n - i;
            return dp[i][j];
        }
        // if not equal
        if (word1[i] != word2[j]) {
            // try replace
            int _repl = minDistance(word1, word2, dp, i + 1, j + 1);

            // try insert (correct char inserted into word1,
            //              i stays the same but j increments)
            int _ins = minDistance(word1, word2, dp, i, j + 1);

            // try delete (current char in word1 deleted,
            //              i increments but j stays the same)
            int _del = minDistance(word1, word2, dp, i + 1, j);

            dp[i][j] = 1 + min(min(_repl, _ins), _del);
            return dp[i][j];
        }
        dp[i][j] = minDistance(word1, word2, dp, i + 1, j + 1);
        return dp[i][j];
    }
};
