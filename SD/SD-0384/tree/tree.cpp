#include<bits/stdc++.h>
#define ls x << 1
#define rs (x << 1) | 1
#define ll long long
#define pb push_back
#define in insert
#define pll pair<ll,ll>
#define fi first
#define se second
#define db double
using namespace std;
mt19937 rd(time(0) ^ clock());
const int N = 5005;
vector<int>g[N];
vector<int>ds;
int fa[N];
int son[N];
int n,m;
int d[N];
void dfs(int u){
    ds.pb(u);
    for(auto v:g[u]){
        if(v == fa[u])continue;
        dfs(v);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int T;
    cin>>T;
    while(T--){
        ds.clear();
        cin>>n>>m;
        for(int i = 1;i <= n;++i)g[i].clear();
        for(int i = 2;i <= n;++i){
            cin>>fa[i];
            son[fa[i]] = i;
            g[fa[i]].pb(i);
        }
        ll ans = 0;
        if(m == 2){
            cout<<ans + 2;
            continue;
        }
        if(m == n - 1){
            for(int i = 1;i <= n;++i){
                ans += i * (i + 1) / 2;
            }
            cout<<ans<<'\n';
            continue;
        }
        if(n == 2){
            cout<<2<<'\n';
            continue;
        }
        dfs(1);
    }
}
/*

!noip@Nov29,2025:dream
*/
