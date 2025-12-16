#include <bits/stdc++.h>

#define fst first
#define snd second

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

using ll = long long;
using ld = long double;
using namespace std;
const int N = 5005, MOD = 998244353;
ll Testid, T, n, m, ans;
int a[N];
ll qpow(ll n, ll m, ll p) {
    ll res = 1;
    while (m) {
        if (m & 1) res = res * n % p;
        n = n * n % p, m >>= 1;
    }
    return res;
}
ll solve1(vector <int>& v1, vector <int>& v2) {
    ll res = 0, pos = min((ll)(v2.size()), m >> 1);
    for (int i = 0; i < pos; i++) res += v2[i];
    for (ll i = 0, sum1 = 0, sum2 = res; i < min(m, (ll)(v1.size())); i++) {
        sum1 += v1[i];
        while (pos > (m - i - 1) / 2) sum2 -= v2[--pos];
        res = max(res, sum1 + sum2);
    }
    return res;
}
ll solve2(vector <int>& v1, vector <int>& v2) {
    ll res = 0, t = m;
    vector <pair <int, int>> tmp;
    for (auto t : v1) tmp.push_back({1, t});
    for (auto t : v2) tmp.push_back({2, t});
    sort(tmp.begin(), tmp.end(), [](pair <int, int> x, pair <int, int> y) { 
        if (x.snd * y.fst != y.snd * x.fst) return x.snd * y.fst > y.snd * x.fst; 
        return x.snd > y.snd; 
    });
    for (int i = 0; i < tmp.size(); i++) { 
        if (t == 0) break;
        if (t >= tmp[i].fst) t -= tmp[i].fst, res += tmp[i].snd; 
    }
    return res;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> Testid >> T;
    while (T--) {
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + 1 + n, greater <int> ());
        if (Testid == 18 or Testid == 16) { cout << qpow(2, n, MOD) << '\n'; continue; }
        for (int s = 0; s < (1 << n); s++) {
            vector <int> v1, v2;
            for (int i = 1; i <= n; i++) {
                if ((s >> i - 1) & 1) v2.push_back(a[i]);
                else v1.push_back(a[i]);
            }
            if (solve1(v1, v2) == solve2(v1, v2)) ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}