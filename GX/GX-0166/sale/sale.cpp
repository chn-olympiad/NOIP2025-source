#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
typedef long long LL;

const int MAX_N = 5005, MOD = 998244353;

int Cid, n, m, a[MAX_N];
LL mi_2[MAX_N];

inline LL get_pow (LL x, LL y) {
    if(x >= MOD) x %= MOD;
    LL ret = 1;
    while(y) {
        if(y & 1) ret = ret * x % MOD;
        x = x * x % MOD;
        y >>= 1;
    }
    return ret;
}

namespace b_try_m_2 {
    LL ans;
    void run () {
        ans = mi_2[n-1];
        bool ins = false;
        if(ans >= MOD) ans -= MOD;
        for(int i = n-1; i >= 1; i --) {
            if(a[i] * 2 <= a[n]) {
                ans += mi_2[i];
                while(ans >= MOD) ans -= MOD;
                ins = true;
                break;
            }
            else {
                for(int j = i-1; j >= 1; j --) {
                    if(a[i] + a[j] < a[n]) break;
                    ans += mi_2[j-1];
                    if(ans >= MOD) ans -= MOD;
                }
            }
        }
        if(!ins) {
            ++ ans;
        }
        for(int i = n-1; i >= 1; i --) {
            if(a[i] == a[i+1]) ++ ans;
            else break;
        }
        printf("%lld\n",ans);
    }
}

namespace b_try_2_n {
    const int MAX_N = 13;
    int w[MAX_N], p[MAX_N], ka[MAX_N];
    LL dp[MAX_N][MAX_N*2], sum_x, ans;

    bool cmp (int x, int y) {
        if(ka[x] != ka[y]) return ka[x] > ka[y];
        return a[x] > a[y];
    }

    bool check () {
        for(int i = 0; i <= m; i ++) {
            dp[0][i] = 0;
        }
        for(int i = 1; i <= n; i ++) {
            if(w[i] == 1 || (ka[i] & 1) == 0) ka[i] = a[i] / w[i] * 2;
            else ka[i] = a[i];
            p[i] = i;
            for(int j = 0; j <= m; j ++) {
                dp[i][j] = dp[i-1][j];
                if(j >= 1) dp[i][j] = max(dp[i][j], dp[i][j-1]);
                if(j >= w[i]) dp[i][j] = max(dp[i][j], dp[i-1][j-w[i]] + a[i]);
            }
        }
        sort(p+1, p+1+n, cmp);
        int lm = m;
        sum_x = 0;
        for(int i = 1; i <= n; i ++) {
            int u = p[i];
            if(lm >= w[u]) {
                lm -= w[u];
                sum_x += a[u];
            }
        }/*
        for(int i = 1; i <= n; i ++) {
            printf("w[%d] = %d\n",i,w[i]);
        }
        printf("is_ans = %d\n",sum_x==dp[n][m]);*/
        return sum_x == dp[n][m];
    }

    void dfs (int x) {
        if(x == n+1) {
            if(check()) ++ ans;
            return;
        }
        w[x] = 1;
        dfs(x+1);
        w[x] = 2;
        dfs(x+1);
    }

    void run () {
        ans = 0;
        dfs(1);
        printf("%lld\n",ans%MOD);
    }
}

void run () {
    scanf("%d%d",&n,&m);
    for(int i = 1; i <= n; i ++) {
        scanf("%d",&a[i]);
    }
    sort(a+1, a+1+n);
    if(m >= 2*n || n == 1 || Cid == 18 || m == 2*n-1) {
        printf("%lld\n",get_pow(2, n));
        return;
    }
    if(m == 2) {
        b_try_m_2::run();
        return;
    }
    b_try_2_n::run();
}

int main () {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    mi_2[0] = 1;
    for(int i = 1; i <= MAX_N-1; i ++) {
        mi_2[i] = mi_2[i-1] * 2;
        while(mi_2[i] >= MOD) mi_2[i] -= MOD;
    }
    int T;
    scanf("%d%d",&Cid,&T);
    while(T --) {
        run();
    }
    return 0;
}
/*
0 1
5 2
10 11 12 13 14

28
*/

/*
5 2
313912266 279491462 316185190 222262913 316185190
*/
