const int MOD = 1e9 + 7;
// Faster than (a+b) % MOD
inline int add(int a, int b) {
    a += b;
    if (a >= MOD) a -= MOD;
    return a;
}
int parkingGarage(vector<vector<int>> grid, vector<int> rampFromRow, vector<int> rampFromCol, vector<int> rampToCol) {
    int h = grid.size() , w = grid[0].size();
    vector<vector<int>> dp(h,vector<int>(w));
    // dp[r][c] = number of ways to reach cell (r,c)
    // dp[r][c] is added to dp[r+1][c] and dp[r][c+1] and dp[r+1][toCol] 
    dp[0][0] = 1;
    vector<vector<vector<int>>> ramps(h,vector<vector<int>>(w));
    int q = rampFromCol.size();
    if (!(q == 1 && rampFromRow[0] == -1)) {
        for (int i = 0; i < q; ++i) {
            int r = rampFromRow[i];
            int c = rampFromCol[i];
            int toCol = rampToCol[i];
            if (r >= 0 && r < h && c >= 0 && c < w && toCol >= 0 && toCol < w) {
                ramps[r][c].push_back(toCol);
            }
        }
    }
    for(int r = 0 ;r < h;++r){
        for(int c = 0;c < w;++c){
            if(grid[r][c] == 1 || dp[r][c] == 0)continue;
            if(c+1 < w && grid[r][c+1] == 0){
                dp[r][c+1] = add(dp[r][c+1],dp[r][c]);
            }
            if(r+1 <h && grid[r+1][c] == 0){
                dp[r+1][c] = add(dp[r+1][c],dp[r][c]);
            }
            if(r+1 < h){
                for(const int& toCol : ramps[r][c]){
                    if(grid[r+1][toCol] == 0){
                        dp[r+1][toCol] = add(dp[r+1][toCol],dp[r][c]);
                    }
                }
            }
        }
    }
    return dp[h-1][w-1];
}
