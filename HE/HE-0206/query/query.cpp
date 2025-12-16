#include <bits/extc++.h>
using namespace std;
#define endl '\n'
#define space ' '
const long long MOD = 18446744073709551616;//2^64
int n, q, a[50005], L, R;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> q;
    while (q--) {
        cin >> L >> R;
        cout << MOD - (R - L) << endl;
    }
    return 0;
}
//g++ query.cpp -o query -O2 -std=c++14 -static