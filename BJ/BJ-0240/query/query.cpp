#include <bits/stdc++.h>

#define ll long long
#define ull unsigned long long
#define modd 998244353

using namespace std;

ll qz[50010],maxn;
ull ans;

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin.sync_with_stdio(false);cout.sync_with_stdio(false);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++){
        int tt;
        cin >> tt;
        qz[i] = qz[i-1] + tt;
    }
    int q;
    cin >> q;
    for (int i = 1; i <= q; i++){
            int li,ri;
            cin >> li >> ri;
            ans = 0;
            for (int ii = 1; ii <= n; ii++){
                maxn = LLONG_MIN;
                for (int j = max(1,ii-ri+1); j <= ii; j++){
                    for (int k = max(j+li-1,ii); k <= min(j+ri-1,n); k++){
                        ll qzn = qz[k] - qz[j-1];
                        //cout << "i=" << j << "j=" << k << "qzn=" << qzn << endl;
                        maxn = max(maxn,qzn);
                    }
                }
                //cout << "i=" << ii << "maxn=" << maxn << endl;
                ull qzz = maxn,ansn = 0;
                if (maxn < 0){
                    qzz = ULLONG_MAX-1;
                    qzz += maxn;
                }
                for (int j = 1; j <= ii; j++){
                    ansn += qzz;
                    ansn %= ULLONG_MAX;
                }
                //cout << ans << "^" << ansn << "=";
                ans ^= ansn;
                //cout << ans << endl;
            }
            cout << ans << endl;
    }
    return 0;
}
