#include <bits/stdc++.h>
using namespace std;
int n, q;
long long a[50005], cnt[50005], ans;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
        cnt[i] = a[i] + cnt[i - 1];
    }
    scanf("%d", &q);
    while(q--) {
        ans = 0;
        int L, R;
        scanf("%d %d", &L, &R);
        for(int i = 1; i <= n; i++) {
            long long k = -999999999999999999;
            for(int len = L; len <= R; len++) {
                for(int j = max(1, i - len + 1); j <= min(i, n - len + 1); j++) {
                    k = max(k, cnt[j + len] - cnt[j - 1];
                }
            }
            ans = ans ^ k;
        }
        cout << ans << endl;
    }
    return 0;
}
