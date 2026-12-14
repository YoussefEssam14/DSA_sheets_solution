long exhibitionWall(vector<int> width, vector<int> score, int capacity) {
    int n = width.size();
    // dp[i][w] = max(dp[i-1][w],dp[i-2][w-w[i]] + score[i])
    vector<long> prevDp(capacity+1),prevPrevDp(capacity+1),curDp(capacity+1);
    for(int i = 0 ; i < n;++i){
        curDp = prevDp;
        for(int w = capacity ; w >= width[i];--w){
            curDp[w] = max(prevDp[w],prevPrevDp[w-width[i]] + score[i]);
        }
        prevPrevDp.swap(prevDp);
        prevDp.swap(curDp);
    }
    return prevDp[capacity];
}
