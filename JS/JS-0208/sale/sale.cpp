#include <bits/stdc++.h>
#define int long long
using namespace std;
const int SIZE = 5005, mod = 998244353;
int c, t;
int n, m;
int a[SIZE], w[SIZE];
int f[2 * SIZE];
long long ans;
struct items {
    int id;
    int orig, now;
    double val;
}b[SIZE];
vector <int> chosen;
bool cmp(items x, items y){
    if (x.val != y.val) return x.val > y.val;
    if (x.orig != y.orig) return x.orig > y.orig;
    return x.id < y.id;
}
void calc(int x){
    if (x == n + 1){
        memset(b, 0, sizeof b);
        for (int i = 1; i <= n; i ++) b[i].orig = a[i], b[i].id = i;

        for (int i = 0; i < chosen.size(); i ++) b[i + 1].now = chosen[i], w[i + 1] = chosen[i];
        for (int i = 1; i <= n; i ++) b[i].val = (double)b[i].orig / b[i].now;
        sort(b + 1, b + n + 1, cmp);
        int t = m, sum1 = 0;
        for (int i = 1; i <= n; i ++){
            if (!t) break;
            if (t >= b[i].now) t -= b[i].now, sum1 += b[i].orig;
        }

        int sum2 = 0;
        memset(f, 0, sizeof f);
        for (int i = 1; i <= n; i ++)
            for (int j = m; j >= b[i].now; j --)
                f[j] = max(f[j], f[j - b[i].now] + b[i].orig);
        for (int i = 1; i <= m; i ++) sum2 = max(sum2, f[i]);

        if (sum1 == sum2) ans = (ans + 1) % mod;
        return;
    }
    chosen.push_back(1);
    calc(x + 1);
    chosen.pop_back();
    chosen.push_back(2);
    calc(x + 1);
    chosen.pop_back();
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while (t --){
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++) cin >> a[i];
        calc(1);
        cout << ans << '\n';
    }
    return 0;
}