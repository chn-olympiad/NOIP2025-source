#include <bits/stdc++.h>
#define int long long
constexpr int N = 1e6 + 10;

using namespace std;

namespace Sol{

int a[N], k[N];

void main(){
    ios::sync_with_stdio(0);cin.tie(0);cin.tie(0);
    #ifdef LOCAL
    freopen("query1.in", "r", stdin);
    // freopen("query.out", "w", stdout);
    #else
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    #endif
    int n, q; cin >> n;
    for(int i=1; i<=n; i++) cin >> a[i], a[i] += a[i-1];
    cin >> q;
    for(int l, r; q; q--){
        int ans = 0;
        cin >> l >> r;
        memset(k, -0x3f, sizeof k);
        for(int i=l; i<=n; i++){
            int val = k[0];
            for(int j=min(0ll,i-r); j<=i-l; j++){
                val = max(val, a[i] - a[j]);
                k[j+1] = max(k[j+1], val);
                if(j>i-r) k[j+1] = max(k[j+1], k[j]);
            }
        }
        for(int i=1; i<=n; i++){
            if(k[i] < 0) k[i] += (1ull << 64);
            ans ^= k[i];
        }
        cout << ans << '\n';
    }
}

}signed main(){Sol::main(); return 0;}