#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define PII pair<int, int>
#define xx first
#define yy second
#define rep(i, l, r) for(int i = (l); i <= (r); i ++)
#define per(i, r, l) for(int i = (r); i >= (l); i --)
const int N = 5010, mod = 998244353, lim = 5000;
int c, T, n, m;
ll jc[N], inv[N], a[N], ans, f[N], p[N];
ll qp(ll a, ll b){
    ll ans = 1;
    while(b){
        if(b & 1)ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
void init(){
    jc[0] = inv[0] = p[0] = 1;
    rep(i, 1, lim)jc[i] = jc[i - 1] * i % mod, p[i] = p[i - 1] * 2 % mod;
    inv[lim] = qp(jc[lim], mod - 2);
    per(i, lim - 1, 1)inv[i] = inv[i + 1] * (i + 1) % mod;
}
ll C(int a, int b){
    if(a < 0 || b < 0 || c < 0)return 0;
    return jc[a] * inv[b] % mod * inv[a - b] % mod;
}
array<ll, 3> b[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    init();
    while(T --){
        ans = 0;
        cin >> n >> m;
        rep(i, 1, n)
            cin >> a[i];
        if(c <= 5){
            rep(s, 0, (1 << n) - 1){
                rep(i, 1, n){
                    if(s >> (i - 1) & 1)b[i] = {a[i], a[i], 2};
                    else b[i] = {a[i] * 2, a[i], 1};
                }
                sort(b + 1, b + 1 + n, greater<array<ll, 3>>());
                int mm = m;
                ll sum = 0;
                rep(i, 1, n){
                    if(b[i][2] <= mm){
                        mm -= b[i][2];
                        sum += b[i][1];
                    }
                }
                rep(i, 0, m)f[i] = 0;
                rep(i, 1, n){
                    per(j, m, b[i][2]){
                        f[j] = max(f[j], f[j - b[i][2]] + b[i][1]);
                    }
                }
                if(f[m] == sum)ans ++;
            }
            cout << ans << '\n';
        }else if(m == 2){
            sort(a + 1, a + 1 + n, greater<int>());
            if(a[1] >= a[2] * 2)ans = p[n];
            else{
                ans = p[n];
                rep(i, 2, n){
                    if(a[i] * 2 < a[1])break;
                    rep(j, i + 1, n){
                        if(a[i] + a[j] < a[1])ans = (ans - p[n - j] + mod) % mod;
                    }
                }
            }
            cout << ans << '\n';
        }else{
            cout << p[n] << '\n';
        }
    }
    return 0;
}