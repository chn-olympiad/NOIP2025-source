#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 8e3 + 5, inf = 1e18;
int n, m, dad[N];
vector<int> v[N];

namespace solve1 {
    const int M = 5e2 + 5;
    int f[M][M], g[M];

    int calc(int ed1, int len1, int ed2, int len2) {
        if(min(ed1 - len1 + 1, ed2 - len2 + 1) > 0) { return -inf; }
        if(ed1 - len1 + 1 <= 0 && ed2 - len2 + 1 > 0) {
            return (ed2 - len2 <= ed1 ? max(ed2 - ed1, 0ll) : 0);
        } else if(ed1 - len1 + 1 > 0 && ed2 - len2 + 1 <= 0) {
            return (ed1 - len1 <= ed2 ? ed1 + 1 : 0);
        } else { return 0; }
    }

    int siz[M];
    void dfs(int x, int fa) {
        siz[x] = f[x][0] = 1;
        for(int i : v[x]) {
            if(i == fa) { continue; }
            dfs(i, x);
            for(int j = 0; j <= n; j ++) { g[j] = f[x][j]; }
            // if(x == 1) {
            //     for(int j = 0; j <= n; j ++) { cout << g[j] << " "; }
            //     cout << endl;
            // }
            for(int j = 0; j <= n; j ++) {
                for(int l = 0; l <= n; l ++) {
                    g[max(j, l)] = max(g[max(j, l)], f[x][j] + f[i][l] + calc(j, siz[x], l, siz[i]));
                    if(siz[x] == 1) { continue; }
                }
            }
            for(int j = 0; j <= n; j ++) { f[x][j] = g[j]; }
            siz[x] += siz[i];
        }
    }

    void solve() {
        dfs(1, 0), cout << *max_element(f[1], f[1] + 1 + n) << endl;
        // for(int i = 1; i <= n; i ++) {
        //     cout << i << ": ";
        //     for(int j = 0; j <= n; j ++) { cout << f[i][j] << " "; }
        //     cout << endl;
        // }
        for(int i = 0; i <= n; i ++) {
            g[i] = siz[i] = 0, v[i].clear();
            for(int j = 0; j <= n; j ++) { f[i][j] = 0; }
        }
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 2; i <= n; i ++) {
        cin >> dad[i];
        v[i].push_back(dad[i]), v[dad[i]].push_back(i);
    }
    if(n <= 360) { return solve1::solve(), void(); }
}
void init() {

}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cas = 1; cin >> cas;
    for(; cas --; ) { init(), solve(); }
    return 0;
}

// Good Luck, Pretharp!
// 强梁既出，罔有不韪。
// 斩杀凶咎，枭截不详！