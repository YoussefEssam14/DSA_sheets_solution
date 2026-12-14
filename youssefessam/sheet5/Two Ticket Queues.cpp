const long OO = 1e18;
long ticketQueues(vector<int> deadlineA, vector<int> penaltyA, vector<int> deadlineB, vector<int> penaltyB) {
    int n = deadlineA.size() , m = deadlineB.size();
    vector<vector<long>> dp(n+1,vector<long>(m+1,OO));
    // dp[i][j] = min penalty to serve the first i routines in A and the first j routines in B
    // dp[i][j] = min(dp[i-1][j]+penalty[i] iff deadlineA[i] passed,dp[i][j-1] + penalty[j] iff ....)
    dp[0][0] = 0;
    for (int i = 0; i <= n; ++i) {
        for (int j = 0; j <= m; ++j) {
            if (i == 0 && j == 0) continue;
            int curTime = i + j;
            if (i > 0) {
                long pA = (curTime <= deadlineA[i - 1]) ? 0L : penaltyA[i - 1];
                dp[i][j] = min(dp[i][j], dp[i - 1][j] + pA);
            }
            if (j > 0) {
                long pB = (curTime <= deadlineB[j - 1]) ? 0L : penaltyB[j - 1];
                dp[i][j] = min(dp[i][j], dp[i][j - 1] + pB);
            }
        }
    }
    return dp[n][m];
}
