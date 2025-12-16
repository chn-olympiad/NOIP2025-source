#include <iostream>
#include <stdio.h>
#include <cstring>
#include <algorithm>
#define __Debug

using namespace std;
typedef long long ll;

const int N = 5e3 + 10;
const int MOD = 998244353;
const ll INF = 0x3f3f3f3f3f3f3f3f;

int c, t;
int n, m;
ll a[N];

ll Pow(ll a, ll b) {
    ll sum = 1;
    while (b) {
        if (b & 1LL) sum = (sum * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1LL;
    }
    return sum;
}


namespace Pts1{
    int ans = 0;
    int vis[N];
    struct Node {
        ll val;
        int vis;
        
        bool operator<(const Node &srca) const{
            if ((double)val/vis == (double)srca.val/srca.vis) {
                return val > srca.val;
            }
            return (double)val/vis > (double)srca.val/srca.vis;
        }
    };

    Node tmp[N];

    bool Go() {
        for (int i = 1; i <= n; i++) tmp[i].val = a[i], tmp[i].vis = vis[i];
        sort(tmp + 1, tmp + n + 1);
        // if (vis[1] == 1 &&vis[2] == 1 &&vis[3] == 1 &&vis[4] == 2 &&vis[5] == 1) {
        //     for (int i = 1; i <= n; i++) {
        //         printf("tmp[%d].val=%d\n", i, tmp[i].val);
        //     }
        // }
        ll cnt = m, last = INF;
        for (int i = 1; i <= n; i++) {
            if (cnt >= tmp[i].vis) {
                cnt -= tmp[i].vis;
                if (tmp[i].vis == 1) {
                    last = tmp[i].val;
                }
            }else {
                for (int j = i + 1; j <= n; j++) {
                    if (tmp[j].vis == 1) {
                        if (tmp[i].val - last - tmp[j].val > 0) return 0;
                        else return 1;
                    }
                }
                if (tmp[i].val > last ) return 0;
                else return 1;
            }
            if (cnt == 0) return 1;
        }
        return 1;
    }
    void Search(int dep) {
        if (dep == n + 1) {
            if (Go()) {
				ans++;
		}
            return ;
        }
        vis[dep] = 1;
        Search(dep + 1);
        vis[dep] = 2;
        Search(dep + 1);
        return ;
    }
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(nullptr) -> ios::sync_with_stdio(false);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        // A
        bool kkk = true;
        for (int i = 1; i < n; i++) {
            if (a[i] != a[i + 1]) kkk = false;
        }

        if (kkk || m == 1 || m == 2 * n - 1) {
            printf("%lld\n", Pow(2, n));
        }
        else if (m == 2 * n - 2) {
            ll min1 = INF;
            int cnt1 = 0;
            for (int i = 1; i <= n; i++) {
                if (a[i] < min1) {
                    // min2 = min1;
                    // cnt2 = cnt1;
                    min1 = a[i];
                    cnt1 = 1;
                }
                else if (a[i] == min1) {
                    cnt1++;
                }
                // else if (a[i] < min2) {
                //     min2 = a[i];
                //     cnt2 = 1;
                // }
                // else if (a[i] == min2) {
                //     cnt2++;
                // }
            }
            int cnt = 0;
            for (int i = 1; i <= n; i++) {
                if (a[i] == min1) {
                    if (cnt1 == 1) cnt++;
                }
            }
            printf("%lld\n", Pow(2, n) - cnt);
        }
        else if (n <= 10) {
            using namespace Pts1;
            Search(1);
            printf("%d\n", ans);
            ans = 0;
        }
    }

    return 0;
}
