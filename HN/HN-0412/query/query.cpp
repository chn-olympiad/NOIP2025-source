#include <iostream>

using namespace std;
using ull = unsigned long long;

const int MaxN = 5e4 + 10;

ull as[MaxN], pre[MaxN], n, q;

int main() {    
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> pre[i], pre[i] += pre[i - 1];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            as[j - i + 1] = max(as[j - i + 1], pre[j] - pre[i - 1]);
        }
    }
    cin >> q;
    for (ull l, r, ans, res; q; q--) {
        cin >> l >> r, ans = 0;
        for (int i = 1; i <= n; i++) {
            res = 0;
            for (int j = l; j <= r; j++) {
                res = max(res, as[j]);
            }
            ans ^= i * res;
        }
        cout << ans << '\n';
    }
    return 0;
}