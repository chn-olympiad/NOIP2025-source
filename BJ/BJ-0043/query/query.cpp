#include <bits/stdc++.h>
using namespace std;


int n, q, L, R;
int a[50005];

int s(int i, int j) {
    int s = 0;
    while(i <= j) {
        s += a[i];
        i++;
    }
    return s;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> q;
    for (int o = 1; o <= q; o++) {
        cin >> L >> R;
        int ans = 0;
        for (int i = 1; i <= n; ++i) {
            int k = -1e6;
            for (int l = 1; l <= n; l++) {
                for (int r = l; r <= n; r++) {
                    if (l <= i && i <= r && L <= r - l + 1 && r - l + 1 <= R) {
                        k = max(k, s(l, r));
                    }
                }
            }
            ans ^= (i * k);
        }
        cout << ans << endl;
        
    }
    return 0;
}
