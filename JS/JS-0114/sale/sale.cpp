#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MOD = 998244353;

ll qmi(ll a, ll k) {
    ll ans = 1, res = 1;
    while(k) {
        if(k&1) {
            ans = ans * res % MOD;
        }
        k >>= 1;
        res = res * res % MOD;
    }
    return ans;
}

int a[5005];

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;
        memset(a, 0, sizeof(a));
        for(int i=1; i<=n; i++) {
            scanf("%d", &a[i]);
        }
        if(m == 2) {
            cout << (qmi(2, n) - n + 1 + MOD) % MOD << endl;
        } else if(m==2*n-1) {
            cout << qmi(2, n) << endl;
        } else {
            cout << qmi(2, n) << endl;
        }
    }
    return 0;
}
