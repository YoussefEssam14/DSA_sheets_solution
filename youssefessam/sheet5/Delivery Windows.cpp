struct Task{
    long st , d , p;
    bool operator<(const Task&ot)const{
        return st < ot.st;
    }
};
long deliveryWindows(vector<int> start, vector<int> duration, vector<int> payment) {
    int n = start.size();
    vector<long> dp(n+1,0LL);
    vector<Task> tasks(n);
    for(int i = 0 ; i < n;++i){
        tasks[i] = {(long)start[i],(long)duration[i],(long)payment[i]};
    }
    sort(tasks.begin(),tasks.end());
    for(int i = n-1 ; i >= 0;--i){
        long skip = dp[i+1];
        long finishTime = tasks[i].st + tasks[i].d;
        int nextIdx = lower_bound(
            tasks.begin()+i+1,tasks.end(),finishTime,
            [](const Task& t,long val){
                return t.st < val;
            }
        ) - tasks.begin();
        long take = tasks[i].p + dp[nextIdx];
        dp[i] = max(take,skip);
    }
    return dp[0];
}
