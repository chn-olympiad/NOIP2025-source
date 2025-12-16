#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int MAXN = 5e4 + 5;
int n, q, a[MAXN]; ll sum[MAXN];
struct Que{ int l, r; }que[MAXN];

namespace sol1{
    int l, r, Q[MAXN], b[MAXN]; ll c[MAXN], ans[MAXN];
    ll st[MAXN][33][6];
    inline void sol(int k){
        l = 1, r = 0;
        for(int i = 1; i <= n; ++i){
            if(i + k - 1 <= n){
                b[i] = sum[i + k - 1] - sum[i - 1];
                while(l <= r && b[Q[r]] < b[i]) r--;
                Q[++r] = i;
            }else b[i] = 0;
            while(l <= r && Q[l] + k - 1 < i) l++;
            c[i] = b[Q[l]];
        }
    }
    void solve(){
        for(int i = 1; i <= q; ++i){
            for(int j = 1; j <= n; ++j) ans[j] = -1e18;
            for(int j = que[i].l; j <= que[i].r; ++j){
                sol(j);
                for(int k = 1; k <= n; ++k) ans[k] = max(ans[k], c[k]);
            }
            ull res = 0;
            for(int j = 1; j <= n; ++j) res ^= (1ull * j * ans[j]);
            cout << res << '\n';
        }
    }
    ll query(int i, int l, int r){
        if(l > r) return 0;
        int k = __lg(r - l + 1);
        return max(st[i][l][k], st[i][r - (1 << k) + 1][k]);
    }
    void solve1(){
        for(int i = 1; i <= 32; ++i){
            sol(i);
            for(int j = 1; j <= n; ++j) st[j][i][0] = c[j];
            // cout << i << '\n';
            // for(int j = 1; j <= n; ++j) cout << c[j] << ' '; cout << '\n';
        }
        for(int i = 1; i <= n; ++i){
            for(int j = 32; j >= 1; --j){
                for(int k = 1; j + (1 << k) - 1 <= 32; ++k){
                    st[i][j][k] = max(st[i][j][k - 1], st[i][j + (1 << k - 1)][k - 1]);
                }
            }
        }
        // cout << st[3][1][2] << ' ' << st[3][1][1] << ' ' << st[3][3][1] << ' ' << st[3][4][0] << '\n';
        for(int i = 1; i <= q; ++i){
            int l = que[i].l, r = que[i].r;
            ull res = 0;
            for(int j = 1; j <= n; ++j){
                res ^= (1ull * j * query(j, l, r));
                // cout << l << ' ' << r << ' ' << j << ' ' << query(j, l, r) << '\n';
            }
            cout << res << '\n';
        }
    }
}

signed main(){
    freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n; for(int i = 1; i <= n; ++i) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    cin >> q; for(int i = 1; i <= q; ++i) cin >> que[i].l >> que[i].r;
    bool flag = true; for(int i = 1; i <= q; ++i) flag &= (que[i].r <= 32);
    if(flag) sol1::solve1();
    else sol1::solve();
    // if(n <= 1e4) sol1::solve();

    return 0;
}