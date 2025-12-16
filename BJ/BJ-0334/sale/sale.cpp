#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define piii pair<ll, pii>
#define fi first
#define se second
#define sf se.fi
#define ss se.se
#define ls (i << 1)
#define rs (i << 1 | 1)
using namespace std;

const int N = 1e4 + 5;
const ll mod = 998244353;
int c, t, n, cnt[N], l[N], r[N], pr[N];
ll pw[N], m, res[N], fac[N], ifac[N];
piii a[N];
inline bool cmp(piii x, piii y){
    return x.fi > y.fi;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    pw[0] = res[1] = fac[0] = ifac[0] = 1;
    for (int i = 1; i <= 10000; ++i){
        pw[i] = pw[i - 1] * 2 % mod;
    }
    for (int i = 2; i <= 10000; ++i){
        res[i] = res[mod % i] * (mod - mod / i) % mod;
    }
    for (int i = 1; i <= 10000; ++i){
        fac[i] = fac[i - 1] * i % mod;
        ifac[i] = ifac[i - 1] * res[i] % mod;
    }
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for (int i = 1; i <= n; ++i){
            cin >> a[i].fi;
            a[i].sf = 0;
            a[i + n].fi = (a[i].fi << 1);
            a[i + n].sf = 1;
            a[i].ss = a[i + n].ss = i;
        }
        n <<= 1;
        sort(a + 1, a + n + 1, cmp);
        pr[n + 1] = 0;
        for (int i = 1; i <= n; ++i){
            if (a[i].sf == 1) l[a[i].ss] = i;
            else r[a[i].ss] = i;
        }
        for (int i = n; i >= 1; --i){
            pr[i] = pr[i + 1];
            if (a[i].sf == 1) ++pr[i];
        }
        ll ans = 0;
        for (int i = 1; i <= n; ++i){
            cnt[i] = cnt[i - 1];
            if (cnt[i] > m) break;
            if (a[i].sf == 1){
                ++cnt[i];
                continue;
            }
            if (i - m + 1 < 0) continue;
            int id = a[i].ss;
            ll ct = 0;
            for (int j = l[id] + 1; j < r[id]; ++j){
                int y = a[j].ss;
                if (r[y] < r[id] || a[i].fi == a[r[y]].fi) continue;
                ct = 0;
                ++ct;
                ct %= mod;
                for (int k = r[id] + 1; k <= n; ++k){
                    if (a[i].fi > a[j].fi / 2 + a[k].fi / 2 && a[k].sf == 1){
                        ct += pw[pr[k]] - 1;
                        ct %= mod;
                        break;
                    }
                }
                ct *= fac[cnt[j-1]] * ifac[j-m+1] % mod * ifac[cnt[j-1]-(j-m+1)] % mod;
                ans += ct, ans %= mod;
            }
        }
        cout << ((pw[n/2] - ans) % mod + mod) % mod << '\n';
    }
    return 0;
}
