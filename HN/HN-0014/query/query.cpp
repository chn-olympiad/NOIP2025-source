#include <cstdio>
#include <algorithm>

constexpr int MAX_N = 50000 + 2;
constexpr long long LINF = 1000000000000ll;

int a[MAX_N];

long long ans[MAX_N];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    int n, q;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &q);

    while (q--) {
        int l, r;
        scanf("%d%d", &l, &r);

        for (int i = 1; i <= n; i++) {
            ans[i] = -LINF;
        }

        for (int L = 1; L <= n; L++) {
            for (int R = L; R <= n; R++) {
                if (R - L + 1 < l || R - L + 1 > r) {
                    continue;
                }

                long long sum = 0;

                for (int i = L; i <= R; i++) {
                    sum += a[i];
                }

                for (int i = L; i <= R; i++) {
                    ans[i] = std::max(ans[i], sum);
                }
            }
        }

        long long unsigned outAns = 0;

        for (int i = 1; i <= n; i++) {
            outAns ^= ans[i] * i;
        }

        printf("%llu\n", outAns);
    }

    return 0;
}
