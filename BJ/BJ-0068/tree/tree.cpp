#include <bits/stdc++.h>
using namespace std;
int T,n,m,a[8010],res[8010],ans = 0;
int app[8010];
set <int> s[8010];
vector <int> G[8010];
void chk(int x) {
    app[x] |= (1 << a[x]);
    for(int y : G[x]) {
        chk(y);
        app[x] |= app[y];
    }
    for(int i = 0;i <= n + 1;i++) {
        if(app[x] & (1 << i)) continue;
        res[x] = i; break;
    }
}
void dfs(int x) {
    if(x == n + 1) {
        for(int i = 1;i <= n;i++) app[i] = 0;
        chk(1);
        int val = 0;
        for(int i = 1;i <= n;i++) val = val + res[i];
        ans = max(ans,val);
        return ;
    }
    for(int i = 0;i <= n;i++) {
        a[x] = i;
        dfs(x + 1);
    }
}
void solve() {
    cin >> n >> m; ans = 0;
    for(int i = 2;i <= n;i++) {
        int fa; cin >> fa;
        G[fa].push_back(i);
    }
    dfs(1);
    cout << ans << "\n";
    for(int i = 1;i <= n;i++)
        G[i].clear();
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> T;
    while(T--) solve();
    //cerr << clock() * 1.0 / CLOCKS_PER_SEC << "s\n";
    return 0;
}