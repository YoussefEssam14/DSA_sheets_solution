long audioGuides(vector<int> shortTime, vector<int> shortScore, vector<int> fullTime, vector<int> fullScore, int target) {
    int n = shortTime.size();
    vector<long> dp(target+1,-1);
    
    // dp[i][w] = max(dp[i-1][w],dp[i-1][w-w[i]] + score[i])
    for(int i = 1 ; i <= n;++i){
        dp[0] = 0;
        for(int j = target ; j >= 1;--j){
            if(j>=shortTime[i-1] && dp[j-shortTime[i-1]] != -1){
                dp[j] = max(dp[j],dp[j-shortTime[i-1]] + shortScore[i-1]);
            }
            if(j>=fullTime[i-1] && dp[j-fullTime[i-1]] != -1){
                dp[j] = max(dp[j],dp[j-fullTime[i-1]] + fullScore[i-1]);
            }
        }
    }
    return dp[target];
}
