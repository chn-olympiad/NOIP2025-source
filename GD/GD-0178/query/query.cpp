#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
const int N = 5e4 + 10;
int n, q, a[N], lg[N], stz[N][17], stf[N][17];
unsigned long long ans[N];
int L[N], R[N], mxr;
namespace ST {
    void build() {
        for (int i = 2; i <= n; i++)
            lg[i] = lg[i >> 1] + 1;
        for (int i = 1; i <= n; i++) {
            stz[i][0] = a[i];
            stf[i][0] = -a[i];
            for (int j = 1; j <= lg[i]; j++) {
                stz[i][j] = max(stz[i][j - 1], stz[i - (1 << j - 1)][j - 1]);
                stf[i][j] = max(stf[i][j - 1], stf[i - (1 << j - 1)][j - 1]);
            }
        }
    }
    int query_z(int l, int r) {
        int k = lg[r - l + 1];
        return max(stz[r][k], stz[l + (1 << k) - 1][k]);
    }
    int query_f(int l, int r) {
        int k = lg[r - l + 1];
        return max(stf[r][k], stf[l + (1 << k) - 1][k]);
    }
}
using namespace ST;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    IOS;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] += a[i - 1];
    }
    build();
    cin >> q;
    for (int i = 1; i <= q; i++) {
        cin >> L[i] >> R[i];
        mxr = max(mxr, R[i]);
    }
    for (int i = 1; i <= n; i++) {
        for (int k = 1; k <= q; k++) {
            int ret = -1e18;
            for (int j = max(0ll, i - mxr); j < i; j++) {
                if (j + R[k] < i or j + L[k] > n)
                    continue;
                int l = max(i, j + L[k]);
                int r = min(n, j + R[k]);
                ret = max(ret, query_z(l, r) - a[j]);
            }
            unsigned long long rt = ret;
            ans[k] = ans[k] ^ (rt * i);
        }
    }
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}