#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define fr first
#define sc second
#define pii pair<ll, ll>
#define all(x) ((x)).begin(), ((x)).end()
#define FILE "sale2"//remember to change
using namespace std;
const ll N = 5010/*remember to change*/, mod1 = 1e9+7, mod2 = 998244353, mod3 = 191981011451407219;
const long double eps = 1e-10;
ll fac[N], inf[N];
int a[N], n, m;
ll quick_power(ll x,int y = mod2-2){
    ll res = 1;
    while(y){
        if(y & 1) res = res * x % mod2;
        y >>= 1;
        x = x * x % mod2;
    }
    return res;
}
void init(){
    fac[0] = 1 , inf[0] = 1;
    for(int i = 1; i < N; i++) fac[i] = fac[i-1] * i % mod2, inf[i] = quick_power(fac[i]);
}
ll C(int x, int y){
    if(x < y) return 0;
    if(x == y) return 1;
    return fac[x] * inf[x-y] % mod2 * inf[y] % mod2;
}
void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {cin >> a[i]; }
    sort(a+1, a+n+1);
    ll ans = quick_power(2, n);
    for(int i = 1; i <= n; i++){
        int larger = 0, smaller = 0, medium = 0;
        for(int j = 1; j <= n; j++) 
            if(a[j] > a[i]) larger++;
            else if(a[j] <= a[i]/2) smaller++;
            else if (a[j] != a[i]) medium++;
        for(int j = 1; j <= medium; j++){
            int cost = j+larger;
            if(cost >= m) continue;
            ans -= C(larger, m-cost-1) * quick_power(2, smaller) % mod2 * C(medium, j) % mod2;
            ans = (ans + mod2 * 3ll) % mod2;
            //cout << i << " " << j << " " << ans << " " << "*\n";
        }
        //cout << smaller << " " << medium << " " << larger << " " << ans << "\n";
    }
    cout << ans << "\n";
}
int main(){
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    init();
    int T = 1, C;
    cin >> C >> T;
    while(T--) solve();
    return 0;
}
//sqrtl absll
/*
consider when the choice isn't best
if a[i] == a[j] == 1, a[k] == 2 but w[i]+w[j] < w[k]
p[k] = w[k] / 2
the choice isn't the best
and sum?
we need sum of the cost of the most front i-th element
so O(nlogn + n^2)?
sort a[] from large to small
*/