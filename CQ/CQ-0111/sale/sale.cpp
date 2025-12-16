#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1000, mod = 998244353, inf = 1e18;
int qpow(int a, int b) {
    int ans = 1;
    while (b) {
        if (b &1) ans = ans * a% mod;
        a = a * a % mod;
        b /=2;
    }
    return ans;
}
int n, m;
int a[MAXN + 5];
int ord[MAXN + 5];
namespace SOLVE1 {
    const int MAXN = 10;
    int w[MAXN + 5];
    void solve() {
        int ans = 0;
        for (int s = 0; s < (1<< n); ++s) {
            for (int i = 1; i <= n; ++i) 
                if (s>>(i-1)&1) w[i] = 1;
                else w[i] = 2;
            for (int i = 1; i <= n; ++i)
                ord[i] = i;
            sort(ord +1, ord +1 + n, [](int i, int j) {
                int s1 = a[i]*w[j], s2 = a[j] * w[i];
                if (s1 != s2) return s1 > s2;
                if (a[i]!=a[j]) return a[i]>a[j];
                return i > j;
            });
            int cur = 0, sum = 0,sum2 = 0;
            int mn = inf;
            for(int j = 1; j <= n; ++j) {
                int i = ord[j];
                if (cur + w[i] <= m) {
                    if (w[i] == 1) mn = a[i];
                    cur += w[i];
                    sum += a[i];
                } else {
                    if(sum2 == 0 && w[i] == 2 && cur == m- 1) {
                        sum2 = sum - mn;
                        sum2 += a[i];
                    }
                }
            }
            if (sum2 <= sum) {
                ans ++;
            }
        }
        cout<<ans<<endl;
        return ;
    }
}
// int sss[MAXN + 5];
// namespace SOLVE2 {
//     void solve() {
//         sss[0] = 1;
        
//         sort(a+1,a+1 + n);
//         int ans = qpow(2, n - 1);
//         // w[n]=1

//         // w[n]=2
//         int sum1 = a[n];
//         for (int i = n -1 ; i >= 2; --i) {
//             int p = lower_bound(a+1,a + i, a[n] - a[i]) -a;
//             if (p -2 >= 0)
//             ans+= sss[i - 2] - sss[p - 2];
//             else
//             ans+= sss[i - 2];
//             // for (int k = p; k <= i - 1; ++k) {
//             //     ans += qpow(2, k - 1);
//             // }
//         }
//         cout<<ans<<endl;
//     }
// }

signed main() {
    #ifndef LOCAL
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    #else
    freopen("./sale/sale3.in", "r", stdin);
    freopen("code.out", "w", stdout);
    double STTT = clock();
    #endif
    // for (int i = 1; i <= MAXN; ++i) {
    //     sss[i] = (sss[i - 1] + qpow(2, i)) % mod;
    // }
    int C, T; cin >> C >> T;
    while (T --) {
        scanf("%lld%lld",&n, &m);
        bool flag = 1;
        for (int i=1; i <= n; ++i) {
            scanf("%lld", &a[i]);
            flag &= (a[i] == a[1]);
        }
        // if (m == 2) {
        //     SOLVE2::solve();
        //     continue;
        // }
        if(flag || m == 2 * n - 1) {
            printf("%lld\n", qpow(2, n));
            continue;
        }
        if(n <=20) {
            SOLVE1::solve();
            continue;
        }
        printf("%lld\n", qpow(2, n));
        continue;
    }
    


    #ifdef LOCAL
    double EDDD = clock();
    cerr<<fixed<<setprecision(3)<<endl<<(EDDD - STTT) /CLOCKS_PER_SEC<<"ms"<<endl;
    #endif
    return 0;
}