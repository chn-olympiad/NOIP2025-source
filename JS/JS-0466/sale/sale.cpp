#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 5005,mod = 998244353;
int c,t,n,m,a[N],dp[N][N],w[N],ans;
struct node {
    int xjb;
    int yj,id,w;
}b[N];

bool cmp(node x,node y) {
    if(x.xjb == y.xjb && x.yj == y.yj) return x.id < y.id;
    if(x.xjb == y.xjb) return x.yj > y.yj;
    return x.xjb > y.xjb;
}
bool check() {
    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= m; j++) {
            dp[i][j] = 0;
        }
    }
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j <= m; j++) {
            dp[i][j] = dp[i - 1][j];
            if(j >= w[i]) {
                dp[i][j] = max(dp[i][j],dp[i - 1][j - w[i]] + a[i]);
            }
        }
    }
    // cout << dp[n][m] << endl;
    for(int i = 1; i <= n; i++) {
        b[i] = {a[i] / w[i],a[i],i,w[i]};
    }
    sort(b + 1,b + 1 + n,cmp);
    // for(int i = 1; i <= n; i++) {
        // cout << b[i].xjb << " " << b[i].yj << endl;
    // }
    int res = m,sum = 0;
    for(int i = 1; i <= n; i++) {
        if(res >= b[i].w) {
            res -= b[i].w;
            sum += b[i].yj;
        }
    }
    if(sum >= dp[n][m]) return true;
    else return false;
}
void dfs(int x) {
    if(x == n + 1) {
        if(check()) {
            ans = (ans + 1) % mod;
        }
        return;
    }
    for(int i = 1; i <= 2; i++) {
        w[x] = i;
        dfs(x + 1);
    }
}
int squ(int x) {
    return x * x;
}
int qp(int x,int y) {
    if(y == 1) return x;
    if(y % 2 == 1) return x * qp(x,y - 1) % mod;
    return squ(qp(x,y / 2)) % mod;
}
signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--) {
        ans = 0;
        cin >> n >> m;
        bool flag = true;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            if(i != 1 && a[i] != a[i - 1]) {
                flag = false;
            }
        }
        if(flag) {
            cout << qp(2,n) << "\n";
            return 0;
        }
        dfs(1);
        cout << ans % mod << "\n";
    }
    return 0;
}