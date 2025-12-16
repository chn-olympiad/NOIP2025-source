#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll ans, a[5005], c, t, n, m, w[5005], f[100005];

struct D{
    int num;
    double xjb;
} d[5005];

int cmp(D ax, D ay){
    if (ax.xjb == ay.xjb){
        if (a[ax.num] == a[ay.num]) return ax.num < ay.num;
        return a[ax.num] > a[ay.num];
    }
    return ax.xjb > ay.xjb;
}


void dfs(int pos){
    if(pos == n + 1){
        memset(f, 0, sizeof(f));
        for (int i = 1; i <= n; i++){
            for (int j = m; j >= w[i]; j--){
                f[j] = max(f[j], f[j - w[i]] + a[i]);
            }
        }
        int zj = 0;
        for(int i = 1; i <= n; i++){
            d[i].num = i;
            d[i].xjb = 1.0 * a[i] / w[i];
        }
        sort(d + 1, d + n + 1, cmp);
        int tmp = m;
        for (int i = 1; i <= n; i++){
            if (tmp >= w[d[i].num]) zj += a[d[i].num], tmp -= w[d[i].num];
        }
        if (zj == f[m]) ans++;
        return;
    }
    for (int i = 1; i <= 2; i++){
        w[pos] = i;
        dfs(pos + 1);
    }
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    cin >> c >> t;
    while(t--){
        int f1 = 1;
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n - 1; i++) if (a[i] != a[i + 1]) f1 = 0;
        // a
        if (f1){
            ans = 1;
            while(n--){
                ans *= 2;
                ans %= 998244353;
            }
            cout << ans << endl;
            continue;
        }
        // bl
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
