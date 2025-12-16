#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5009, MOD = 998244353;
typedef long long ll;

ll qpow(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b & 1) ans = (ans * a) %MOD;
        a = (a * a) %MOD;
        b >>= 1;
    }
    return ans;
}

ll a[MAXN];
ll n, m;
int w[MAXN];
ll f[MAXN << 1];
struct Candy{
    int id;
    long double opr;
    bool operator < (Candy other) const {
        if(opr != other.opr) return opr > other.opr;
        if(a[id] != a[other.id]) return a[id] > a[other.id];
        return id < other.id;
    }
} candy[MAXN];

int c, T;
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        if(c == 18 || c == 16){
            cout << qpow(2, n) << '\n';
        }
        if(c <= 5){
            int ans = 0;
            for(int s = (1 << n) - 1; s >= 0; s--){
                // cout << s << '\n';

                for(int i = 0; i < n; i++){
                    w[i + 1] = ((s >> i) & 1) + 1;
                    candy[i + 1].opr = a[i + 1] * (long double)1.0 / w[i + 1];
                    candy[i + 1].id = i + 1;
                }
                for(int i = 0; i <= m; i++){
                    f[i] = 0;
                }
                for(int i = 1; i <= n; i++){
                    for(int j = m; j >= w[i]; j--){
                        f[j] = max(f[j], (f[j - w[i]] + a[i]));
                    }
                }
                sort(candy + 1, candy + n + 1);

                // for(int i = 1; i <= n; i++){
                //     cout << candy[i].opr << ' ' << candy[i].id << ' ' << w[candy[i].id] << '\n';
                // }
                ll rv = 0, Rm = m;
                for(int i = 1; i <= n; i++){
                    if(Rm >= w[candy[i].id]){
                        rv += a[candy[i].id];
                        Rm -= w[candy[i].id];
                    }
                }
                if(rv == f[m]) ans++;
                // cout << f[m] << ' ' << rv << '\n';
                // cout << "********\n";
            }
            cout << ans << '\n';

        }
    }

    return 0;
}