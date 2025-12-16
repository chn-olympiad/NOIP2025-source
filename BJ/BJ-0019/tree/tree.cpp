#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<map>
#include<cstring>
#include<random>

//#define int long long
#ifdef int
#define inf 0x3f3f3f3f3f3f3f3fll
#else
#define inf 0x3f3f3f3f
#endif
#define maxn 8005
#define maxm 805

#define pii pair<int, int>
#define fi first
#define se second
#define fopen(x, y) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout);

using namespace std;
typedef unsigned long long ull;

int p[maxn], siz[maxn], n, m;

// pii f[maxn][maxn], g[maxn];
vector<int> e[maxn];

namespace Solve1 {
    int f[365][365][365], tr[365], tv[365];
    void dfs(int r) {
        siz[r] = 1;
        f[r][0][1] = 0;
        for(int v : e[r]) {
            dfs(v);
            memset(tv, 0xc0, sizeof(tv));
            memset(tr, 0xc0, sizeof(tr));
            // cout << tr[0] << endl;
            // if(r == 2) cout << "# " << f[2][1][1] << endl;
            for(int j = 0; j <= max(siz[r], siz[v]); j++) {
                for(int kv = 0; kv <= siz[v]; kv++) tv[kv] = max(tv[kv], f[v][j][kv]);
                for(int kr = 0; kr <= siz[r]; kr++) tr[kr] = max(tr[kr], f[r][j][kr]);
                for(int ks = siz[r] + siz[v]; ks >= 0; ks--) {
                    for(int kr = min(siz[r], ks); kr >= 0; kr--) {
                        int kv = ks - kr;
                        // if(r == 2 && j == 1 && kr + kv == 2) {
                        //     cout << f[r][j][kv + kr]<< " = " << max(f[r][j][kr] + tv[kv], tr[kr] + f[v][j][kv]) << endl;
                        //     cout << kr << ' ' << kv << endl;
                        //     cout << f[r][j][kr] << ' ' << tv[kv] << ' ' << tr[kr] << ' ' << f[v][j][kv] << endl;
                        // }
                        f[r][j][kv + kr] = max(f[r][j][kv + kr], max(f[r][j][kr] + tv[kv], tr[kr] + f[v][j][kv]));
                    }
                }
            }
            siz[r] += siz[v];
        }

        
        // cout << r << endl;
        // for(int j = 0; j <= siz[r]; j++) {
        //     for(int k = 0; k <= siz[r]; k++) {
        //         cout << f[r][j][k] << ' ';
        //     } cout << endl;
        // }cout << endl;

        for(int k = siz[r]; k >= 1; k--) {
            for(int j = 1; j <= siz[r]; j++) {
                f[r][j][k - 1] = max(f[r][j][k - 1], f[r][j - 1][k]);
            }
        }
        for(int k = 0; k <= siz[r]; k++) for(int j = 0; j <= siz[r]; j++) f[r][j][k] += j, f[r][j][k] = max(f[r][j][k], -inf);

        // cout << r << endl;
        // for(int j = 0; j <= siz[r]; j++) {
        //     for(int k = 0; k <= siz[r]; k++) {
        //         cout << f[r][j][k] << ' ';
        //     } cout << endl;
        // }cout << endl;
    }
    void work1() {
        memset(f, 0xc0, sizeof(f));
        dfs(1);
        int ans = 0;
        for(int i = 0; i <= n; i++) ans = max(ans, f[1][i][0]);
        cout << ans << '\n';
    }
}

// void dfs(int r) {
//     f[r][0] = {0, 0};
//     siz[r] = 0;
//     for(int v : e[r]) {
//         dfs(v);
//         for(int k = 0; k <= siz[v]; k++) {
//             for(int j = siz[r]; j >= 0; j--) f[r][j + k] = max((pii){f[r][j].fi + f[v][k].fi, max(f[r][j].se, f[v][k].se)}, f[r][j + k]);
//         }
//         siz[r] += siz[v];
//     }
//     for(int j = siz[r]; j >= 0; j--) f[r][j + 1] = f[r][j];
//     for(int j = siz[r]; j >= 0; j--) 
//     siz[r]++;
// }

void work() {
    for(int i = 1; i <= n; i++) e[i].clear();
    cin >> n >> m;
    for(int i = 2; i <= n; i++) {
        cin >> p[i];
        e[p[i]].push_back(i);
    }
    if(n <= 360) return Solve1::work1();
    // dfs(1);
}

signed main() {
    fopen("tree", "tree")
    ios::sync_with_stdio(false); cin.tie(0);
    int _ = 1;
    cin >> _;
    while(_--) work();
}