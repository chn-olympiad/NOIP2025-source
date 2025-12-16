#include <bits/stdc++.h>
using namespace std;
const int N = 5000;
int a[N + 5];
long long ans = 0;
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    int n, m;
    while(t--) {
        cin >> n >> m;
        bool f = true;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            if(i != 1 && a[i] != a[i - 1]) {
                f = false;
            }
        }
        if(f) {
            ans = pow(2, n);
        }
        cout << ans % 998244353 << endl;
    }
    return 0;
 }
