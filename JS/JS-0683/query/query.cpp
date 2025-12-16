#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 3524;
int t;
int n, L, R;
int a[N], s[N], mx[N][N], k[N];
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];   
    }
    memset(mx, -0x3f3f3f3f3f, sizeof mx);
    for(int i = 1; i <= n; i++) {
        for(int j = i; j <= n; j++) {
            mx[i][j] = max(mx[i][j - 1], s[j]);
        }
    }
    cin >> t;
    while(t--) {
    memset(k, -0x3f3f3f3f3f, sizeof k);
        cin >> L >> R;
        for(int i = 1; i <= n; i++) {
            for(int l = i; l >= max(1LL, i + 1 - R); l--) {
                int rlft, rrgt;
                rlft = l + L - 1;
                rlft = max(i, rlft);
                rlft = min(n, rlft);
                rrgt = l + R - 1;
                rrgt = min(n, rrgt);
                k[i] = max(k[i], mx[rlft][rrgt] - s[l - 1]);
            }
        }
        unsigned long long ans = 0;
        for(unsigned long i = 1; i <= n; i++) {
            ans ^= (unsigned long long)((unsigned long long)k[i] * i);
        }
        cout << ans << '\n';
    }
    return 0;
}
// 11:55 test1 AC 5pts 12:27 may 0pts