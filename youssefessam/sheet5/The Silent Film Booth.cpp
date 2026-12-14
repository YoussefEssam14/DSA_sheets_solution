const long OO = 1e18;
long filmBooth(vector<int> singleCost, vector<int> pairCost, int frames) {
    int n = singleCost.size();
    vector<long> prev(n + 1, OO), cur(n + 1, OO);
    prev[0] = 0;
    for(int j = 1 ; j <= frames;++j){
        fill(cur.begin(), cur.end(), OO);
        for(int i = j ; i <= n;++i){
            if(prev[i-1] != OO){
                cur[i] = prev[i-1] + singleCost[i-1];
            }
            if(i >= 2 && prev[i-2] != OO){
                cur[i] = min(cur[i], prev[i-2] + pairCost[i-2]);
            }
        }
        prev = cur;
    }
    return prev[n] == OO ? -1 : prev[n];
}
