#include <cstdio>
#include <algorithm>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int MAXN = 5e4 + 5;

int n, q, a[MAXN];
ll s[MAXN];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i) {
        scanf("%d", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    scanf("%d", &q);
    while (q--) {
        int L, R;
        scanf("%d%d", &L, &R);
        ull out = 0;
        for (int i = 1; i <= n; ++i) {
            ll ans = -9e18;
            for (int j = L; j <= R; ++j) {
                for (int l = max(i - j + 1, 1), r = l + j - 1; l <= i && r <= n; ++l, ++r) {
                    ans = max(ans, s[r] - s[l - 1]);
                }
            }
            out ^= (ull)ans * (ull)i;
        }
        printf("%llu\n", out);
    }
    return 0;
}