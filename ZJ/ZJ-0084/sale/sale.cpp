#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
namespace qy3600 {
int c, t;
const int N = 5e3 + 10;
int n, m;
int a[N], b[N];
int p[N];
ll calc1() {
    for(int i = 1; i <= n; i ++) p[i] = i;
    sort(p + 1, p + n + 1, [&](const int &x, const int &y) {return a[x] / b[x] != a[y] / b[y] ? a[x] / b[x] > a[y] / b[y] : (a[x] != a[y] ? a[x] > a[y] : x < y);});
    int rest = m; ll res = 0;
    for(int i = 1; i <= n; i ++)
        if(rest >= b[p[i]]) {
            rest -= b[p[i]], res += a[p[i]];
        }
    return res;
}
ll dp[N << 1];
ll calc() {
    for(int i = 0; i <= m; i ++)
        dp[i] = 0;
    for(int i = 1; i <= n; i ++)
        for(int j = m; j >= b[p[i]]; j --)
            dp[j] = max(dp[j], dp[j - b[p[i]]] + a[p[i]]);
    ll res = 0;
    for(int i = 0; i <= m; i ++) res = max(res, dp[i]);
    return res;
}
int ans;
void dfs(int d) {
    if(!d) {
        if(calc1() == calc()) ++ ans;
        return ;
    }
    b[d] = 1; dfs(d - 1);
    b[d] = 2; dfs(d - 1);
}
const int mod = 998244353;
inline void cminus(int &a, int b) {(a -= b) < 0 && (a += mod);}
inline int Mult(int a, int b) {return 1ll * a * b % mod;}
inline int Pow(int a, int b) {return b ? Mult(Pow(Mult(a, a), b >> 1), b & 1 ? a : 1) : 1;}
void solve2() {
    ans = Pow(2, n);
    sort(a + 1, a + n + 1, greater<int>()); a[n + 1] = 0;
    for(int i = 1; i <= n; i ++)
        for(int j = i + 1; j <= n + 1; j ++) {
            int k = i == 1 ? (j == 2 ? 3 : 2) : 1;
            if(a[i] * 2 > a[k] && a[i] + a[j] < a[k])
                cminus(ans, Pow(2, max(n - j, 0)));
        }
    cout << ans << "\n";
}
void Furina() {
    cin >> n >> m;
    for(int i = 1; i <= n; i ++)
        cin >> a[i];
    if(c == 18) return void(cout << Pow(2, n) << "\n");
    if(m == 2) return solve2();
    ans = 0; dfs(n);
    cout << ans << "\n";
}
void Hutao() {
    cin >> c >> t;
    while(t --) Furina();
}
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    return qy3600::Hutao(), 0;
}