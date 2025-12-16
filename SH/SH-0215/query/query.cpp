#include <bits/stdc++.h>

using namespace std;

int n, q;
long long a[50010]{};

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
#ifndef MYDEBUG
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
#endif
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] += a[i - 1];
    }

    cin >> q;

    while (q--) {
        int l, r;
        cin >> l >> r;
        unsigned long long real_ans = 0;
        for (int i = 1; i <= n; i++) {
            long long ans = INT64_MIN;
            for (int j = l; j <= r; j++) {
                // cout << "len=" << j << endl;
                for (int k = max(1, i - j + 1); k <= min(i, n + 1 - j); k++) {
                    int nowr = k + j - 1;
                    // cout << "[" << k << ", " << nowr << "]" << endl;
                    ans = max(ans, a[nowr] - a[k - 1]);
                }
            }
            // cout << i << "ans" << ans << endl;
            real_ans ^= i * (unsigned long long)ans;
        }

        cout << real_ans << endl;
    }

    return 0;
}