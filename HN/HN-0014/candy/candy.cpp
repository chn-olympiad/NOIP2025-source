#include <cstdio>
#include <algorithm>

constexpr int MAX_N = 100000 + 5;
constexpr int INF = 1000000000 + 1;

std::pair<int, int> pr[MAX_N];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n, minVal = INF * 2;
    long long m, ans = 0;

    scanf("%d%lld", &n, &m);

    for (int i = 1, x, y; i <= n; i++) {
        scanf("%d%d", &x, &y);

        pr[i] = {x, y};
        minVal = std::min(minVal, x + y);
    }

    std::sort(pr + 1, pr + n + 1);

    for (int i = 0; i <= n; i++) {
        if ((m -= pr[i].first) < 0) {
            break;
        }

        ans = std::max(ans, i + m / minVal * 2);
    }

    printf("%lld\n", ans);

    return 0;
}
