// Luogu: @xyber_nova
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 4e5 + 10;

int a[N];
int k[N];

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

#ifndef LOCAL
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
#endif

    int n; cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
    }

    int q; cin>>q;
    
    while(q--) {
        memset(k, -0x3f, sizeof k);
        
        int L, R; cin>>L>>R;

        unsigned int ans = 0;
        for(int len=L;len<=R;len++) {
            for(int l=1;l<=n;l++) {
                int r = l+len-1;
                if(r > n)break;

                int res = 0;
                for(int i=l;i<=r;i++) {
                    res += a[i];
                }

                for(int i=l;i<=r;i++) {
                    k[i] = max(k[i], res);
                }
            }
        }

        for(unsigned int i=1;i<=n;i++) {
            ans = ans ^ (i * k[i]);
            // cerr<<k[i]<<" ";
        }

        // cerr<<"\n";

        cout<<ans<<"\n";
    }

    return 0;
}