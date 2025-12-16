#include<bits/stdc++.h>
using namespace std;
using ll = int;
#define pi pair<ll, ll>
#define fi first
#define se second
#define N 8888
#define inf 0x3f3f3f3f
bool st;
ll t, n, m, d[N], fa[N], dp[N * N / 2], mx[N * N / 2], pre[N], sz[N], res[N];
pi get(ll x){
    return {(x - 1) / n + 1, (x - 1) % n + 1};
}
#define cal(x, y) (pre[(x) - 1] + (y))
vector<ll> g[N];
bool ed;
void add(ll u, ll v){
    g[u].push_back(v);
}
void debug(ll x, ll a[]){
    for(int i = 1 ; i <= sz[x] ; i++)
        cerr << a[cal(x, i)] << " \n"[i == sz[x]];
}
void dfs(ll u, ll f){
    sz[u] = 1;
    for(auto v : g[u]){
        if(v == f)
            continue;
        d[v] = d[u] + 1;
        dfs(v, u);
        sz[u] += sz[v];
    }
}
void calc(ll u, ll f){
    /*
    for(int i = 1 ; i <= sz[u] ; i++)
        res[i] = dp[cal(u, i)] = i;
    //*/
    mx[cal(u, 0)] = 0;
    dp[cal(u, 1)] = 1;
    for(int i = 2 ; i <= sz[u] ; i++)
        dp[cal(u, i)] = -inf;
    ll tot = 0;
    for(auto v : g[u]){
        if(v == f)
            continue;
        calc(v, u);
        for(int i = tot + sz[v] + 1 ; i >= sz[v] + 1 ; i--)
            dp[cal(u, i)] = max(dp[cal(u, i)], dp[cal(u, i - sz[v])] + sz[v]);
        for(int i = 0 ; i <= sz[v] ; i++){
            dp[cal(u, i + 1)] = dp[cal(u, i + 1)] + mx[cal(v, i)] + 1;
            dp[cal(u, i + 1)] = max(dp[cal(u, i + 1)], 0) + dp[cal(v, i)] + i + 1;
        }
        for(int i = sz[v] + 1 ; i <= tot ; i++)
            dp[cal(u, i)] += mx[cal(v, sz[v])];
        tot += sz[v];
        continue;
        cerr << tot << ", ";
        if(u == 2)
            debug(u, dp);
    }
    for(int i = 1 ; i <= sz[u] ; i++)
        mx[cal(u, i)] = max(mx[cal(u, i - 1)], dp[cal(u, i)]);
}
ll getdep(ll x){
    if(x == 1)
        return 0;
    if(d[x])
        return d[x];
    return d[x] = getdep(fa[x]) + 1;
}
void solve(){
    memset(d, 0, sizeof d);
    memset(fa, 0, sizeof fa);
    fa[1] = 1;
    scanf("%d%d", &n, &m);
    for(int i = 1 ; i <= n ; i++)
        g[i].clear();
    for(int i = 2 ; i <= n ; i++){
        scanf("%d", &fa[i]);
        add(i, fa[i]);
        add(fa[i], i);
    }
    dfs(1, 1);
    if(m == 1){
        printf("%d\n", n + 1);
        return;
    }
    if(m == 2){
        ll ans = 0;
        for(auto u : g[1])
            ans = max(ans, sz[u]);
        printf("%lld\n", ans + n);
        return;
    }
    for(int i = 1 ; i < n ; i++)
        pre[i] = pre[i - 1] + sz[i];
    /*
    for(int i = 2 ; i <= n ; i++)
        getdep(i);
    //*/
    calc(1, 1);
    ll ans = 0;
    /*
    for(int i = 1 ; i <= n ; i++)
        debug(i, dp);
    //*/
    for(int i = 1 ; i <= n ; i++)
        ans = max(ans, dp[cal(1, i)]);
    printf("%d\n", ans);
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while(t--){
        solve();
    }
    //cerr << (&st - &ed) / 1024.0 / 1024.0;
    return 0;
}
/*
g++ "JS-0347/tree.cpp" -o "tree.sh" -O2 -std=c++14 
//*/
