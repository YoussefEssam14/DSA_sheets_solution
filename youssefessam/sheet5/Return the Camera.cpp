long cameraCost(vector<int> phone, vector<int> equipment, int rentalFee, int k) {
    // dp[i] = min(dp[i+1] + phone[i], over all 1<= z <= k dp[i+z] + rentalFee +  max(eq[i..i+z-1]))
    int n = phone.size();
    vector<long> dp(n+1,0L);
    for(int i = n-1 ; i >= 0;--i){
        // use phone
        dp[i] = dp[i+1] + phone[i];
        // calculate maximum subarray element on the fly
        int curMax = 0;
        for(int j = i ; j <= min(i+k-1,n-1);++j){
            curMax = max(curMax,equipment[j]);
            dp[i] = min(dp[i],dp[j+1]+rentalFee+curMax);
        }
    }
    return dp[0];
    
}
