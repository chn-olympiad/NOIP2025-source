# include <bits/stdc++.h>
using namespace std;
# define int long long
const int MAXN = 5e3 + 10, PR = 998244353;
int T, n, m, fac[MAXN], inv[MAXN];
int fast_pow(int x, int y, int res = 1) {
    while (y) {
        if(y & 1) res = 1ll * res * x % PR;
        x = 1ll * x *x % PR;
        y >>= 1;
    }
    return res;
}
int pw[MAXN];
void init(int n) {
    pw[0] = 1;
    for (int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * 2 % PR;
    fac[0] = 1;
    for (int i = 1; i <= n; i++) fac[i] = 1ll * fac[i - 1] * i % PR;
    inv[n] = fast_pow(fac[n], PR - 2);
    for (int i = n; i >= 1; i--) inv[i - 1] = 1ll * inv[i] * i % PR;
}
int C(int n, int m) {
    if (m < 0) return 0;
    if (n < m) return 0;
    return 1ll * fac[n] * inv[m] % PR * inv[n - m] % PR;
}
struct node {
    int v, id;
}a[MAXN];
bool cmp(node A, node B) {
    return A.v > B.v || (A.v == B.v && A.id < B.id);
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init(5000);
    cin >> T >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1, x; i <= n; i++) cin >> x, a[i] = {x, i};
        sort(a + 1, a + n + 1, cmp);
        int ans = pw[n];
        for (int i = 1; i <= n; i++) {
            int pos1 = 0, pos2 = 0, pos3 = n + 1;
            while (pos1 < n && a[pos1 + 1].v * 2 > a[i].v) pos1++;
            while (pos2 < n && (a[pos2 + 1].v > a[i].v || (a[pos2 + 1].v == a[i].v && a[pos2 + 1].id < a[i].id))) pos2++;
            for (int j = i + 1; j <= pos1; j++) {
                int coef = C(pos1 - (pos1 - j + 1) - 1, m - pos2 - 2);
                int tmp = a[i].v - a[j].v;
                while (pos3 > 1 && a[pos3 - 1].v < tmp) pos3--;
                ans = (ans - 1ll * coef * (pw[n - pos3 + 1] - 1) % PR) % PR;
                if (tmp > 0) ans = (ans - coef) % PR;
            }  
            // cout << ans << " " << pos1 << " " << pos2 << endl ;
        }
        cout << (ans + PR) % PR << endl ;
    }
    return 0;
}