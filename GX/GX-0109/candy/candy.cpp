#include <bits/stdc++.h>

const int N = 100005;
const long long MAX = 2000000007;
long long x[N], y[N], min_x = MAX, min_y = MAX;
long long n, m;
long long cnt = 0;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    // std::cin >> n >> m;
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; ++i) {
        // std::cin >> x[i] >> y[i];
        scanf("%lld%lld", x + i, y + i);
        long long sum = x[i] + y[i];
        if (sum < min_x + min_y) {
            if (sum == min_x + min_y && x[i] < min_x) {
                continue;
            }
            min_x = x[i];
            min_y = y[i];
        }
    }

    long long pre = m;
    for (int i = 1; i <= n; ++i) {
        if (x[i] < min_x) {
            if (pre - x[i] < 0) {
                continue;
            }
            ++cnt;
            pre -= x[i];

        }
    }


    long long min_both = min_x + min_y;
    long long c = pre / min_both;
    cnt += c * 2;
    pre -= c * min_both;
    if (pre >= min_x) {
        ++cnt;
    }
    c = m / min_both;
    long long cnt2 = c*2;
    if (m - c * min_both >= min_x) ++cnt2;

    // std::cout << std::max(cnt, cnt2) << std::endl;
    long long res = cnt1 > cnt2 ? cnt1 : cnt2;
    printf("%lld", res);

    return 0;
}
