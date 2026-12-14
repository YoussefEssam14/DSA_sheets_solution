
long testKitchen(vector<int> servings, vector<int> evenRating, vector<int> oddRating, int target) {
    int n = servings.size();
    vector<long> dp(target+1,-1);
    dp[0] = 0;
    for(int am = 1 ; am <= target ;++am){
        double fl = am & 1;
        for(int i = 0 ; i < n;++i){
            if(am>=servings[i] && dp[am-servings[i]] != -1){
                dp[am] = max(dp[am],dp[am-servings[i]] + (fl ? oddRating[i] : evenRating[i]));
            }
        }
    }
    return dp[target];
}
