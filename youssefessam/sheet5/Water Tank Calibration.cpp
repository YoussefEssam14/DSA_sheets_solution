const long OO = 1e18;
long tankCalibration(vector<int> amount, vector<int> fee, int mark, int target) {
    vector<long> dp(target+1,OO);
    int n = fee.size();
    dp[0] = 0;
    for(int am = 1 ; am <= target;++am){
        for(int i = 0 ; i < n;++i){
            if(am - amount[i] >= 0 && dp[am-amount[i]] != OO){
                bool applyDoubleFee = (am-amount[i] < mark && am >= mark);
                long cost = applyDoubleFee ? 2L * fee[i] : (long)(fee[i]);
                dp[am] = min(dp[am], dp[am - amount[i]] + cost);
            }
        }
    }
    return dp[target] == OO ? -1 : dp[target];
}

