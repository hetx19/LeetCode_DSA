class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n1 = s1.size(), n2 = s2.size(), n3 = s3.size();

        if (n1 + n2 != n3) {
            return false;
        }

        vector<vector<bool>> dp(n1 + 1, vector<bool>(n2 + 1, false));
        dp[0][0] = true;

        for (int index1 = 0; index1 <= n1; index1++) {
            for (int index2 = 0; index2 <= n2; index2++) {
                if (index1 > 0 && s1[index1 - 1] == s3[index1 + index2 - 1]) {
                    dp[index1][index2] = dp[index1][index2] || dp[index1 - 1][index2];
                }

                if (index2 > 0 && s2[index2 - 1] == s3[index1 + index2 - 1]) {
                    dp[index1][index2] = dp[index1][index2] || dp[index1][index2 - 1];
                }
            }
        }

        return dp[n1][n2];
    }
};