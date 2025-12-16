#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, q, l, r, a[50005], s[50005], k[50005];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    while(q--){
        cin >> l >> r;
        memset(k, -0x3f, sizeof k);
        for(int i = 1; i <= n; i++){
            for(int j = i + l - 1; j <= min(n, i + r - 1); j++){
                for(int p = i; p <= j; p++){
                    k[p] = max(k[p], s[j] - s[i - 1]);
                }
            }
        }
        unsigned long long ans = 0;
        for(int i = 1; i <= n; i++) ans ^= (unsigned long long)i * (unsigned long long)k[i];
        cout << ans << "\n";
    }
    return 0;
}
