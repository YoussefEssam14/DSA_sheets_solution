long dryingPaint(const vector<int>& reward,const vector<int>& dryDays) {
    int n = reward.size();
    vector<long> dp(n);
    // dp[i] = greatest total reward considering the suffix [i...n-1]
    // dp[i] = max(dp[i+1],dp[i+dryDays[i]+1] + reward[i])
    dp[n-1] = reward[n-1];
    for(int i = n-2 ; i >= 0;--i){
        int nextDay = i + dryDays[i] + 1;
        dp[i] = max(dp[i+1],nextDay < n ? dp[nextDay] + reward[i] : reward[i]);
    }
    return dp[0];
}
