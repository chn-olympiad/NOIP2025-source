#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
#define ll long long
#define ull unsigned long long
namespace tianyu{
    int n, m;
    ll a[N], b[N], d[33][N], e[33][33][N];
    int q[N], hd, tl;
    ll Qmx[N];
    void get(int len){
        for (int i = 1;i < len;i++) b[i] = LLONG_MIN;
        for (int i = len;i <= n;i++) b[i] = a[i] - a[i - len];
        hd = 1, tl = 0;
        for (int i = n;i >= 1;i--){
            while (hd <= tl && q[hd] - i >= len) ++hd;
            while (hd <= tl && b[q[tl]] <= b[i]) --tl;
            q[++tl] = i;
            Qmx[i] = b[q[hd]];
        }
    }
namespace sub2{
    ll c[3005][3005];
    void solve(){
        for (int i = 1;i <= n;i++) a[i] += a[i - 1];
        for (int len = 1;len <= n;len++){
            get(len);
            for (int i = 1;i <= n;i++) c[i][len] = Qmx[i];
        }
        while (m--){
            int l, r;
            cin >> l >> r;
            ull ans = 0;
            for (int i = 1;i <= n;i++){
                ll mx = LLONG_MIN;
                for (int j = l;j <= r;j++) mx = max(c[i][j], mx);
                ans ^= (ull)i * mx;
            }
            cout << ans << '\n';
        }
    }
}
    void awa(){
        cin >> n;
        for (int i = 1;i <= n;i++) cin >> a[i];
        cin >> m;
        if (n <= 3000 && m <= 50) return sub2::solve();
        for (int i = 1;i <= n;i++) a[i] += a[i - 1];
        for (int i = 1;i <= 32;i++){
            get(i);
            for (int j = 1;j <= n;j++) d[i][j] = Qmx[j];
        }
        for (int l = 1;l <= 32;l++){
            for (int r = l;r <= 32;r++){
                for (int i = 1;i <= n;i++) e[l][r][i] = d[r][i];
                if (l < r) for (int i = 1;i <= n;i++) e[l][r][i] = max(e[l][r][i], e[l][r - 1][i]);
            }
        }
        while (m--){
            int l, r;
            cin >> l >> r;
            if (l == r){
                get(l);
                ull ans = 0;
                for (int i = 1;i <= n;i++) ans ^= (ull)i * Qmx[i];
                cout << ans << '\n';
            }
            else if (r <= 32){
                ull ans = 0;
                for (int i = 1;i <= n;i++) ans ^= (ull)i * e[l][r][i];
                cout << ans << '\n';
            }
        }
    }
}
signed main(){
    cin.tie(0)->sync_with_stdio(false);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int T = 1;
    while (T--) tianyu::awa();
    return 0;
}