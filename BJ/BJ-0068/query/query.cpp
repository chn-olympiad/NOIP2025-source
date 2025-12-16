#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10;
#define ull unsigned long long
#define ll long long
int n,q,lg[N];
ll v[2][N][N];
ll a[N],s[N],st[N][N][11];
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n; lg[1] = 0;
    for(int i = 2;i <= n;i++) lg[i] = lg[i >> 1] + 1;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
    for(int i = 1;i <= n;i++) {
        for(int j = 0;j <= i - 1;j++) v[0][i][i - j - 1] = s[i - 1] - s[j];
        for(int j = i;j <= n;j++) v[1][i][j - i] = s[j] - s[i];
        for(int j = 0;j <= n;j++) st[i][j][0] = v[0][i][j];
    }
    for(int k = 1;k <= 10;k++)
        for(int i = 1;i <= n;i++)
            for(int j = 0;j + (1 << k) - 1 <= n;j++)
                st[i][j][k] = max(st[i][j][k - 1],st[i][j + (1 << (k - 1))][k - 1]);
    cin >> q;
    for(int t = 1;t <= q;t++) {
        int l,r; cin >> l >> r;
        ull ans = 0;
        for(int i = 1;i <= n;i++) {
            ll res = -1e18;
            for(int j = 0;j <= min(r - 1,n - i);j++) {
                int L = max(0,l - 1 - j);
                int R = r - 1 - j;
                R = min(R,i - 1);
                if(L > R) continue;
                int len = R - L + 1;
                ll w = max(st[i][L][lg[len]],st[i][R - (1 << len) + 1][lg[len]]);

                //cout << i << " " << j << " " << L << " " << R << " " << w + v[1][i][j] << "\n";
                res = max(res,v[1][i][j] + a[i] + w);
            }
            ans = ans ^ ((ull)i * (ull)res);
        }
        cout << ans << "\n";
    }
    return 0;
}