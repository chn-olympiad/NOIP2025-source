#include <iostream>
#include <cstdio>
using namespace std;
const int N = 5e4 + 10;
#define ll long long
#define ull unsigned long long
ll a[N], sum[N], lg[N], maxx[20][N];
ll query(int l, int r) {
    if (l > r) return -0x3f3f3f3f3f3f3f3f;
    return max(maxx[lg[r - l + 1]][l], maxx[lg[r - l + 1]][r - (1 << lg[r - l + 1]) + 1]);
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n, q;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    lg[1] = 0;
    for (int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i <= n; i++) maxx[0][i] = sum[i];
    for (int i = 1; i <= lg[n]; i++)
        for (int j = 1; j + (1 << i) - 1 <= n; j++) maxx[i][j] = max(maxx[i - 1][j], maxx[i - 1][j + (1 << (i - 1))]);
    cin >> q;
    while (q--) {
        int l, r;
        cin >> l >> r;
        ull ans = 0;
        for (int i = 1; i <= n; i++) {
            ll maxx = -0x3f3f3f3f3f3f3f3f;
            for (int j = max(i - r + 1, 1); j <= i; j++) maxx = max(maxx, query(max(j + l - 1, i), min(j + r - 1, n)) - sum[j - 1]);
            ull t = maxx;
            ans ^= (i * t);
        }
        cout << ans << endl;
    }
    return 0;
}