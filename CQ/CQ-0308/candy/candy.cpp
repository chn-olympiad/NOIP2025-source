#include <bits/stdc++.h>

using namespace std;

long long n, m;
long long a[100005];
long long b[100005];

int main() {
    // ios::sync_with_stdio(false);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    long long t = 0x3f3f3f3f3f3f3f3fll;
    for (int i = 1; i <= n; i ++) {
        cin >> a[i] >> b[i];
        t = min(t, a[i] + b[i]);
    }
    long long ans = 0;
    sort(a + 1, a + n + 1);
    for (int i = 0; i <= n; i ++) {
        m -= a[i];
        ans = max(ans, i + m / t * 2);
    }
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}