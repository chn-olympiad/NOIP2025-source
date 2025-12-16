#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
int t, n, m, x, a[N], dfn[N], siz[N], f[N], ans, cnt;
vector<int> G[N];
void Dfs (int x, int fa){
    siz[x] = 1, dfn[x] = ++ cnt;
    for (int i = 0; i < G[x].size(); ++ i){
        int nxt = G[x][i];
        if (nxt == fa) continue;
        Dfs(nxt, x), siz[x] += siz[nxt];
    }
}
void dfs (int x){
    if (x > n){
        int kun = 0;
        for (int i = 1; i <= n; ++ i){
            for (int j = 0; j <= n; ++ j) f[j] = 0;
            for (int j = 1; j <= n; ++ j){
                if (dfn[i] <= dfn[j] && dfn[i] + siz[i] - 1 >= dfn[j]) f[a[j]] = 1;
            }
            for (int j = 0; j <= n + 1; ++ j){
                if (! f[j]){
                    kun += j;
                    break;
                }
            }
        }
        ans = max(ans, kun);
        return ;
    }
    for (int i = 0; i <= n; ++ i){
        a[x] = i;
        dfs(x + 1);
        a[x] = 0;
    }
}
signed main (){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> t;
    while (t --){
        cin >> n >> m;
        for (int i = 1; i <= n; ++ i) G[i].clear();
        for (int i = 2; i <= n; ++ i){
            cin >> x;
            G[i].push_back(x), G[x].push_back(i);
        }
        ans = cnt = 0;
        Dfs(1, 0);
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
