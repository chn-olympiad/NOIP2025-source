#include <bits/stdc++.h>

using namespace std;

const int N = 1e5 + 10;

int n, num;
double res = 2e9;
long long m, ans, mis = 3e9, sum;
pair<long long, long long> a[N];

long long solve (long long m, long long sum, int cnt) {
    m -= sum;
    long long res = m / (a[num].first + a[num].second) * 2 - 2 + cnt;
    m = m - (m / (a[num].first + a[num].second) - 1) * (a[num].first + a[num].second);
    if (m >= mis)
        res += 3;
    else if (m >= a[num].first + a[num].second)
        res += 2;
    return res;
}

int main (void) {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen ("candy.in", "r", stdin);
    freopen ("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].first >> a[i].second, mis = min(mis, a[i].first * 2 + a[i].second);
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
        if (res > (a[i].first + a[i].second) / 2.0)
            res = (a[i].first + a[i].second) / 2.0, num = i;
    ans = solve(m, 0, 0);
    for (int i = 1; i <= n; i++) {
        sum += a[i].first;
        if (sum > m)
            break;
        ans = max(ans, solve(m, sum, i));
    }
    cout << ans << '\n';
    return 0;
}