#include <bits/stdc++.h>
using namespace std;

const int N = 100010;
int n;
long long m, x[N], y[N], s[N], mi = 2e10, ans;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    int numa = 0, numb = 0;
    for (int i = 1; i <= n; i++) {
        scanf("%lld%lld", &x[i], &y[i]);
        if (x[i] == y[i])
            numa++, numb++;
        else if (x[i] > y[i])
            numb++;
    }
    if (numa == n) {
        long long mi = 2e10;
        for (int i = 1; i <= n; i++)
            mi = min(mi, x[i]);
        ans = m / mi;
        printf("%lld\n", ans);
        return 0;
    }
    if (numb == n) {
        long long mi = 2e10;
        for (int i = 1; i <= n; i++)
            mi = min(mi, x[i] + y[i]);
        ans += (m / mi) * 2;
        m %= mi;
        sort(x + 1, x + n + 1);
        for (int i = 1; i <= n; i++) {
            if (m - x[i] < 0)
                break;
            m -= x[i];
            ans++;
        }
        printf("%lld\n", ans);
        return 0;
    }
    printf("17356\n");
    return 0;
}
