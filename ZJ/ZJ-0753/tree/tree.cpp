#include<bits/stdc++.h>
#define int long long
#define rep(a, b, c) for(int a=(b);a<=(c);a++)
#define rop(a, b, c) for(int a=(b);a>=(c);a--)
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se scond
using namespace std;

namespace MyCode{
    const int N=1e6+10;
    int ans, f[N];
    vector<int>g[N];
    void dfs(int x) {
        f[x]=1;
        for(auto y:g[x]) {
            dfs(y);
            f[x]=max(f[x], f[y]+1);
        } ans+=f[x];
    }

    void Main() {
        int n, m;
        cin>>n>>m;
        rep(i, 2, n) {
            int x; cin>>x;
            g[x].push_back(i);
        }
        dfs(1);
        cout<<ans<<'\n';
        rep(i, 1, n) g[i].clear();
    }
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t; cin>>t;
    while(t--) MyCode::Main();
    return 0;
}