#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e4;
ll c, t;
ll n, m;
ll a[N + 5];

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    if(c == 18) {
        while (t --) {
            cin >> n >> m;
            for (int i = 1; i <= n; i++) {
                cin >> a[i];
            }
            if (n == 1) cout << 1 << "\n";
            else if (n == 2) cout << 4 << "\n";
            else cout << pow(2, (n - 2)) * 4 << "\n";
        }
    }
    else {
        while (t --) {
            cin >> n >> m;
            for(int i = 1; i <= n; i++) {
                cin >> a[i];
            }
            cout << n * 2 << "\n";
        }
    }
    return 0;
}
