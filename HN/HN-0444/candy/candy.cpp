#include <iostream>
#include <stdio.h>
#include <algorithm>
#define __Debug

using namespace std;
typedef long long ll;

const int N = 1e5 + 10;
const ll INF = 0x3f3f3f3f3f3f3f3f;

int n, m;
ll a[N], b[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(nullptr) -> ios::sync_with_stdio(false);
    cin >> n >> m;
    ll minn = INF;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        b[i] += a[i];
        minn = min(minn, b[i]);
    }
    sort(a + 1, a + n + 1);
    int i;
    ll ans = 0, cnt = m;
    for (i = 1; (a[i] <= minn / 2) && (i <= n); i++) {
        if (cnt < a[i]) {
            if (a[i] + a[i - 1] >= minn) {
                ans++;
            }
            printf("%lld\n", ans);
            return 0;
        }
        cnt -= a[i];
        ans++;
    }
    ll tmp = cnt / minn;
    ans += tmp * 2;
    cnt %= minn;
    if (tmp > 0 && i <= n - 1) {
        if (minn + cnt >= a[i] + a[i + 1]) {
            ans++;
        }
    }
    printf("%lld\n", ans);
    return 0;
}
