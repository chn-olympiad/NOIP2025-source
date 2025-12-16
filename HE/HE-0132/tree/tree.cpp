#include<iostream>
#include<set>
#include<vector>
using namespace std;
const int N = 8010;
int c, t, n, m, fa[N], siz[N];
vector<int>G[N];
int ans, val, v[N];
set<int>st[N];
void dfs1(int u){
    // cout << u << '\n';
    st[u].insert(v[u]);
    for(auto v : G[u]){
        dfs1(v);
        for(auto it = st[v].begin();it != st[v].end();it++)st[u].insert(*it);
    }
    int cnt = 0;
    for(auto it = st[u].begin(); it != st[u].end(); it++){
        if(*it == cnt)cnt++;
        else break;
    }
    // cout << u << ' ' << cnt << '\n';
    val += cnt;
}
void check(){
    val = 0;
    dfs1(1);
    // cout << val << '\n';
    for(int i = 1; i <= n; ++i)st[i].clear();
    ans = max(ans, val);
}
void dfs(int cnt){
    if(cnt == n + 1){
        check();
        return;
    }
    for(int i = 0; i < n; ++i){
        v[cnt] = i;
        dfs(cnt + 1);
    }
}
void solve(){
    cin >> n >> m;
    for(int i = 2; i <= n; ++i){
        cin >> fa[i];
        G[fa[i]].push_back(i);
    }
    dfs(1);
    cout << ans << '\n';
    ans = 0;
    for(int i = 1; i <= n; ++i)G[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> t;
    while(t--)solve();

    return 0;
}