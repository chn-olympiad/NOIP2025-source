#include <bits/stdc++.h>
using namespace std;
long long sum[100005];long long a[100005];
int ksm(int a,unsigned long long b) {
    int res = 1;
    while(b) {
        if(b & 1) res = (res * a);
        a = (a * a);
        b >>= 1;
    }
    return res;
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n; cin >> n;
    for(int i = 1;i <= n;i++) cin >> a[i],sum[i] = sum[i - 1] + a[i];
    int q; cin >> q;
    unsigned long long mod = pow(2,64);
    while(q--) {
        long long ans = 0;
        int l,r ; cin >> l >> r;
        for(int i = 1;i <= n;i++) {
            long long maxx = -1e9;
            for(int len = l;len <= r;len ++) {
                for(int j = max(i - len + 1,1);j <= i;j++) {
                    maxx = max(maxx,sum[j + len - 1] - sum[j - 1]);
                    //cout << j << " " << j + len - 1  << " " << sum[j + len - 1] << " " << sum[j - 1] << endl;
                }
            }
            ans ^= (maxx * i) % mod;
        }
        if(ans < 0) cout << mod + ans + 1 << endl;
        else cout << ans << endl;
    }
    return 0;
}
