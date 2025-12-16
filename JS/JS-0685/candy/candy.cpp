#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define fr first
#define sc second
#define pii pair<ll, ll>
#define all(x) ((x)).begin(), ((x)).end()
#define FILE "candy"//remember to change
using namespace std;
const ll N = 100010/*remember to change*/, mod1 = 1e9+7, mod2 = 998244353, mod3 = 191981011451407219;
const long double eps = 1e-10;
int n;
ll m, ans;
pii p[N];
void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> p[i].fr >> p[i].sc;
    sort(p+1, p+n+1);
    ll minn = mod3;
    for(int i = 1; i <= n; i++) minn = min(mod3, p[i].fr + p[i].sc);
    for(int i = 1; i <= n; i++){
        ans = max(ans, m/minn*2ll+i-1);
        m -= p[i].fr;
    }
    ans = max(ans, (ll)m/minn*2ll+n-1);
    cout << ans << "\n";
}
int main(){
    freopen(FILE".in", "r", stdin);    freopen(FILE".out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T = 1;
//    cin >> T;
    while(T--) solve();
    return 0;
}
//sqrtl absll