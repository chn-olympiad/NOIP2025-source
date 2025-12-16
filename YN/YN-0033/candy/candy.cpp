#include <bits/stdc++.h>
using namespace std;
const int N = 100005;
int n, a[N], b[N];
int ms = INT_MAX, ma = INT_MAX, mb = INT_MAX;
bool use[N];
unsigned long long m, ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 0; i < n; ++i)
        cin >> a[i] >> b[i];
    for (int i = 0; i < n; ++i) {
        if (a[i] + b[i] == ms) {
            ma = min(ma, a[i]);
            mb = min(mb, b[i]);
        } else if (a[i] + b[i] < ms) {
            ms = a[i] + b[i];
            ma = a[i];
            mb = b[i];
        }
    }
    ans += 2 * (m / ms);
    m %= ms;
    for (int i = 0; i < n; ++i)
        if (a[i] == ma) swap(a[i], a[0]);
    sort(a + 1, a + n);
    for (int i = 1; i < n; ++i)
        if (m >= a[i]) use[i] = 1, m -= a[i], ans++;
    for (int i = 1; i < n; ++i) {
        if (!use[i] && a[i] < mb) {
            m += mb, ans--;
            for (int j = i; j < n; ++j)
                if (!use[j] && m >= a[j]) use[j] = 1, m -= a[j], ans++;
            break;
        }
    }
    cout << ans;
    return 0;
}
