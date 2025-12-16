#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
const unsigned long long mod = LONG_LONG_MAX*2+1;
int n, a[N], q, L, R, s[N];
signed main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i-1] + a[i];
    }
    cin >> q;
    while (q--) {
        cin >> L >> R;
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++) {
            long long k = -1e18;
            for (int l = 1; l <= i; l++) {
                for (int r = l+L-1; r <= n; r++) {
                    if (r < i || r-l+1>R) continue;
                    if (s[r]-s[l-1] > k) k = s[r]-s[l-1];
                }
            }
            k *= i;
            if (k < 0) k = k+mod+1;
            ans = ans^k;

        }
        cout << ans << endl;
    }
    return 0;
}
