const int OO = 1e8;
int incidentReport(string a, string b, string report) {
    int n = a.size() , m = b.size();
    vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(m+1,vector<int>(2,OO)));
    // dp[i][j][flag] = min switches to take the first i chars of a and first j chars of b given that if flag = 0 then last char was taken from a 
    
    // base case
    for(int i = 1 ; i <= n;++i){
        if(a[i-1] == report[i-1])
            dp[i][0][0] = 0;
        else
            break;
    }
    for(int i = 1 ; i <= m;++i){
        if(b[i-1] == report[i-1])
            dp[0][i][1] = 0;
        else
            break;
    }
    for(int i = 1 ; i <= n;++i){
        for(int j = 1 ; j <= m;++j){
            if(a[i-1] == report[i+j-1]){
                dp[i][j][0] = min(dp[i-1][j][0],dp[i-1][j][1] + 1);
            }
            if(b[j-1] == report[i+j-1]){
                dp[i][j][1] = min(dp[i][j-1][1],dp[i][j-1][0] + 1);
            }
        }
    }
    int ans = min(dp[n][m][0],dp[n][m][1]);
    return ans >= OO ? -1 : ans;
}

