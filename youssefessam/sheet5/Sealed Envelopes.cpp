const int MOD = 1e9 + 7;
inline int add(int a,int b){
    a += b;
    if(a >= MOD)a -= MOD;
    return a;
}
int sealedEnvelopes(vector<int> photos) {
    int n = photos.size();
    int p1 = 1 , p2 = 0 , p3 = 0 , cur;
    for(int i = 1 ; i <= n;++i){
        cur = 0;
        int sum = photos[i-1];
        if(sum%2 == 0){
            cur = p1;
        }
        if(i >= 2){
            sum = photos[i-2] + photos[i-1];
            if(sum % 2 == 0 && photos[i-2] <= photos[i-1]){
                cur = add(cur,p2);
            }
        }
        if(i >= 3){
            sum = photos[i-1] + photos[i-2] + photos[i-3];
            if(sum % 2== 0 && photos[i-3] <= photos[i-2] && photos[i-2] <= photos[i-1]){
                cur = add(cur,p3);
            }
        }
        p3 = p2;
        p2 = p1;
        p1 = cur;
    }
    return p1;
}

