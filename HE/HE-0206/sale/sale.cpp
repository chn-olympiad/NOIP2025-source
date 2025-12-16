#include <bits/extc++.h>
using namespace std;
#define space ' '
#define endl '\n'
const int MOD = 998244353;
int c, t;
int n, m, a[5005], w[5005], k[5005], f[5005];
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            w[i] = 1;
            k[i] = a[i];
        }
        cout << (long long)pow(2, n) % 998244353 << endl;
    }
    return 0;
}
//g++ sale.cpp -o sale -O2 -std=c++14 -static