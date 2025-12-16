#include <bits/stdc++.h>
using namespace std;

int n;
long long m;
pair <int, int> a[100001];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%d%d", &a[i].first, &a[i].second);
    sort(a + 1, a + n + 1);
    int t = 1;
    for (int i = 1; i <= n; i++)
        if (a[i].first + a[i].second < a[t].first + a[t].second)
            t = i;
    long long sum = 0, ans = 0;
    for (int i = 0; i <= n; i++) {
        if (i != t)
            sum += a[i].first;
        ans = max(ans, (m - sum) / (a[t].first + a[t].second) * 2 + ((m - sum) % (a[t].first + a[t].second) >= a[t].first) + i - (i >= t));
    }
    printf("%lld", ans);
}