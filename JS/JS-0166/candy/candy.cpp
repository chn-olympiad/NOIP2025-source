#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double db;

int n, t = 2e9+1e5;
ll m, ans, sum;
pair<int, int> c[100010];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%d%d", &c[i].first, &c[i].second);
    sort(c + 1, c + n + 1);
    for (int i = 1; i <= n; i++)
        if (c[i].first + c[i].second < t)
            t = c[i].first + c[i].second;
    ans = m / (ll)t * 2;
    for (int i = 1; i <= n; i++) {
        sum += c[i].first;
        ans = max(ans, (m - sum) / (ll)t * 2 + (ll)i);
    }
    printf("%lld\n", ans);
    return 0;
}
