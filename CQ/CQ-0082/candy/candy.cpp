#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 100010;

const ll inf = 0x3f3f3f3f3f3f3f3f;

int n;
ll a[MAXN], b[MAXN], m;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    ll minn = inf;
    for (int i = 1; i <= n; i++) {
        scanf("%lld%lld", a + i, b + i);
        minn = min(minn, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    ll now = 0, cnt = 0, ans = m / minn * 2;
    a[0] = -inf;
    for (int i = 1; i <= n; i++) {
        if (a[i] + a[i - 1] >= minn) break;
        if (now + a[i] > m) break;
        now += a[i], cnt++;
        ans = max(ans, cnt + (m - now) / minn * 2);
        // if (a[i] + a[i] >= minn) break;
        // if (now + a[i] > m) break;
        // now += a[i], cnt++;
        // ans = max(ans, cnt + (m - now) / minn * 2);
    }
    ans = max(ans, cnt + (m - now) / minn * 2);
    // cout << "debug: " << now << " " << cnt << "\n";
    // cnt += ((m - now) / minn) * 2;
    printf("%lld\n", ans);
    return 0;
}