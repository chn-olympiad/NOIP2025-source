#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 3;
int n, t;
long long a[N], sum[N];
long long ans[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &t);
    while (t--) {
        memset(ans, 0, sizeof ans);
        scanf("%d", &n);
        for (int i = 1; i <= n; ++i) {
            scanf("%lld", &a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        int L, R;
        scanf("%d%d", &L, &R);
        for (int k = L; k <= R; ++k) {
            for (int i = 1; i <= n; ++i) {
                if (i + k - 1 > n) break;
                long long x = sum[i + k - 1] - sum[i - 1];
                for (int j = i; j <= i + k - 1; ++j) {
                    ans[j] = max(ans[j], x);
                }
            }
        }
        unsigned long long cnt = ans[1];
        for (int i = 2; i <= n; ++i) cnt ^= i * ans[i];
        printf("%d\n", ans);
    }
    return 0;
}
