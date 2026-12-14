vector<int> lastBroadcast(vector<vector<int>> moves) {
    int n = moves.size();
    vector<int> dp(n);
    for(int i = n-1 ; i >= 0;--i){
        for(const auto& j : moves[i]){
            if(j!=0 && i+j <= n){
                // current position is a winning position if we can put the opponent into a losing position
                if(i+j == n || dp[i+j] == 0){
                    dp[i] = 1;
                    break;
                }
            }
        }
    }
    return dp;
}




// Using sprague-grundy theorem
vector<int> lastBroadcast(vector<vector<int>> moves) {
    int n = moves.size();
    vector<int> grundyValue(n+1);
    for(int i = n-1 ; i >= 0;--i){
        int possibleMoves = moves[i].size();
        vector<bool> reachable(possibleMoves+1,false);
        for(const auto& move : moves[i]){
            if(move > 0 && i+move <= n && grundyValue[i+move] <= possibleMoves ){
                 reachable[grundyValue[i+move]] = true;
            }
        }
        // mex of {g(j) : j E nextStates(i)}
        while(reachable[grundyValue[i]]){
            grundyValue[i]++;
        }
    }
    vector<int> ans(n);
    for(int i = 0 ; i < n;++i){
        ans[i] = grundyValue[i] != 0;
    }
    return ans;
}
