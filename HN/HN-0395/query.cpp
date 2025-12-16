#include<bits/stdc++.h>

using namespace std;
using ull = unsigned long long;
using ll = long long;

const int MAXN = 5e4 + 54;

int n, q;
int a[MAXN];
ll sum[MAXN];
ll k[MAXN];

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    for(cin >> q; q--;) {
        int L, R;
        cin >> L >> R;
        for(int i = 1; i <= n; i++) {
            k[i] = -1e18;
        }
        for(int l = 1; l <= n; l++) {
            for(int r = l + L - 1; r <= min(n, l + R - 1); r++) {
                ll s = sum[r] - sum[l - 1];
                for(int i = l; i <= r; i++)k[i] = max(k[i], s);
            }
        }
        ull ans = 0;
        for(int i = 1; i <= n; i++) {
            // cout << k[i] << ' ';
            ans ^= 1ull * i * k[i];
        }
        // cout << '\n';
        cout << ans << '\n';
    }
    return 0;
}