#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5010;
ll c, t, n, m, a[N], w[N], maxn[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    for(int ti = 1; ti <= t; ti ++){
        cin >> n >> m;
        for(int i = 1; i <= n; i ++) cin >> a[i];
        ll ans = 1;
        for(int i = 1; i <= n; i ++){
            ans *= 2;
            ans %= 998244353;
        }
        cout << ans << endl;
    }
}
