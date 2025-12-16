#include<bits/stdc++.h>
// #define int long long
#define rep(i, r) for(int i = 1; i <= r; i++)
#define Rep(i, l, r) for(int i = l; i <= r; i++)
#define lep(i, r) for(int i = r; i; i--)
#define Lep(i, l, r) for(int i = r; i >= l; i--)
using namespace std;
const int N = 8005, M = 105;
int n, m, sz[N], f[M][M][M];
vector<int> e[N];
void dfs(int x, int fa) {
    sz[x] = 1;
    f[x][0][1] = 1;
    rep(i, n) f[x][i][1] = 0;
    for(int y : e[x]) if(y != fa) {
        dfs(y, x);
        sz[x] += sz[y];
        
    }
    Lep(i, 0, n) Lep(j, 0, n) f[x][i][j] = max(f[x][i][j], f[x][i + 1][j + 1]);
}
signed main() {
     freopen("tree.in", "r", stdin);
     freopen("tree.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int T; cin >> T;
    while(T--) {
        cin >> n >> m;
        Rep(i, 2, n) {
            int fa;
            cin >> fa;
            e[fa].push_back(i);
        }
        memset(f, -1, sizeof f);
        dfs(1, 0);
        int ans = 0;
        Rep(i, 0, n) Rep(j, 0, n) ans = max(ans, f[1][i][j]);
        cout << ans << '\n';
    }
    return 0;
}
