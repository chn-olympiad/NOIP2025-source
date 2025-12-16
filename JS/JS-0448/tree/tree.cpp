#include<bits/stdc++.h>
using namespace std;
const long long N = 8e3 + 5;
long long t, n, m, p[N], vis[N], sum[N], x, ans = 0, cnt;
set<long long> s[N];
void dfs(long long x){
    if(s[x].empty()){
        cnt ++;
        if(cnt == 1) sum[x] = 1;
        return ;
    }
    for (long long i : s[x]){
        dfs(i);
        if(x == 1){
            cnt ++;
            sum[x] = max(sum[x], cnt);
            cnt = 0;
        }
    }
    cnt ++;
    sum[x] = max(sum[x], cnt);
    return ;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> t;
    while(t --){
        for (int i = 1; i <= n; i ++)
            s[i].clear();
        cin >> n >> m;
        ans = 0;
        memset(p, 0, sizeof(p));
        memset(sum, 0, sizeof(sum));
        for (int i = 2; i <= n; i ++){
            cin >> p[i];
            s[p[i]].insert(i);
        }
        cnt = 0;
        dfs(1);
        for (int i = 1; i <= n; i ++){
            ans += sum[i];
        }
        cout << ans << "\n";
    }
    return 0;
}
