#include <bits/stdc++.h>
using namespace std;
#define int long long
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define pb emplace_back
#define poly vector
#define pii pair<int, int>
#define fi first
#define se second
const int N = 1e5 + 5, mod = 998244353;
int n, m, a[N], b[N], id[N], vis[N];
int qpow(int x, int y) {
    int ans = 1;
    for(; y; y >>= 1, x = x * x % mod)
        if(y & 1) ans = ans * x % mod;
    return ans;
}
void Solve() {
    cin >> n >> m;
    int flag = 1;
    REP(i, 1, n) cin >> a[i], flag &= (a[i] == a[1]);
    sort(a + 1, a + n + 1);
    if(m == n * 2 - 1 || flag) {
        cout << qpow(2, n) << '\n';
        return ;
    }
    else if(n <= 10) {
        int ans = 0;
        REP(S, 0, (1 << n) - 1) {
            REP(i, 1, n) 
                if(S >> i - 1 & 1) 
                    b[i] = 2;
                else 
                    b[i] = 1;
            REP(i, 1, n) id[i] = i;
            sort(id + 1, id + n + 1, [&](int x, int y) { return a[x] * b[y] >= a[y] * b[x]; });
            int rt = m, cnt = 0;
            REP(i, 1, n) vis[i] = 0;
            REP(i, 1, n) if(rt >= b[id[i]]) rt -= b[id[i]], vis[id[i]] = 1;
            // if(S == 4) cerr << rt << '\n';
            // if(!rt) continue;
            REP(i, 1, n) {
                if(!vis[i] && b[i] == 2) {
                    REP(j, 1, i - 1) if(vis[j] && b[j] == 1) REP(k, 1, j - 1)
                        if(vis[j] && vis[k] && b[j] == 1 && b[k] == 1 && a[j] + a[k] < a[i]) {
                            ans ++; goto p1;
                        }   
                }
            }
            if(rt == 1) {
                REP(i, 1, n) {
                    if(!vis[i] && b[i] == 2) {
                        REP(j, 1, i - 1) 
                            if(vis[j] && b[j] == 1 && a[j] < a[i]) {
                                ans ++; goto p1;
                            }   
                    }
                }
            }
            p1 : continue;
        }
        cout << qpow(2, n) - ans << '\n';
        return ;
    }
    else if(m == 2) {
        int v = a[n], ans = 0;

        REP(i, 1, n - 1) REP(j, 1, i - 1) {
            if(a[i] <= v / 2 || a[i] + a[j] >= v) continue;
            ans = (ans + qpow(2, j - 1)) % mod;
        }
        REP(i, 1, n - 1) if(a[i] > v / 2) ans = (ans + 1) % mod;
        cout << (qpow(2, n) - ans + mod) % mod << '\n';
        return ;
    }
    cout << qpow(2, n) << '\n';
}
signed main() { 
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int fhqAKIOI, T = 1;
    cin >> fhqAKIOI >> T;
    // REP(i, 0, 5000) {
    //     C[i][0] = 1;
    //     REP(j, 1, i)
    //         C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
    // }
    while(T --) {
        Solve();
    }
    return 0;
}