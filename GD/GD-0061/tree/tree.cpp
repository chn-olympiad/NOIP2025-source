#include<bits/stdc++.h>
using namespace std;
// #define DEBUG
#define rep(i, a, b) for(int i = (a) ; i <= (b) ; i++)
int n, m;
vector<vector<int>> G;
int ans = 0;
int res = 0;
int a[2000000 + 10];
bitset<50> dfs(int u, int f){
    bitset<50> bs;
    bs.set();
    bs[a[u]] = 0;
    for(auto v : G[u]){
        if(v == f) continue;
        bs &= dfs(v, u);
    }
    ans += bs._Find_first();
    return bs;
}
void ddfs(int pos){
    if(pos > n){
        ans = 0;
        dfs(1, 0);
        res = max(res, ans);
        return;
    }
    rep(i, 0, n - 1){
        a[pos] = i;
        ddfs(pos + 1);
    }
}
void solve(){
    cin >> n >> m;
    res = 0;
    G.clear();
    G.resize(n + 1);
    rep(i, 1, n - 1){
        int x;
        cin >> x;
        G[x].push_back(i + 1);
    }
    res = 0;
    ddfs(1);
    cout << res << endl;
}
signed main(){
    #ifndef DEBUG
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    #endif 
    cin.tie(0) -> sync_with_stdio(false);
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}