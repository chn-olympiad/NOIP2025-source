#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005, mod = 998244353;
int c, t, n, m, a[N];
int power(int x, int y) {
    x %= mod;
    if (y == 0) return 1;
    if (y == 1) return x;
    int k = power(x,y/2)%mod;
    if (y & 1) return k*k%mod*x%mod;
    else return k*k%mod;
}
signed main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << power(2,n)%mod << endl;
    }
    return 0;
}
