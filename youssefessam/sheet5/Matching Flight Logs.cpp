int matchingLogs(string labelA, vector<int> timeA, string labelB, vector<int> timeB) {
    int n = labelA.size() , m = labelB.size();
    vector<vector<int>> dp(n+1,vector<int>(m+1,0));
    for(int i = 1 ; i <= n;++i){
        for(int j = 1 ; j <= m;++j){
            if(labelA[i-1] == labelB[j-1])
                dp[i][j] = dp[i-1][j-1] + max(0,12-abs(timeA[i-1]-timeB[j-1]));
           // Note that we can skip both matching characters    
            dp[i][j] = max({dp[i][j],dp[i-1][j],dp[i][j-1]});
        }
    }
    return dp[n][m]; 
}

