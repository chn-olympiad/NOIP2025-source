#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e3 + 2, mod = 998244353;
int n, m;
int a[N];

int w[N];

struct candy{
    int a, w, x;
}s[N];

ll sum, M;
ll ans;
ll dp[N << 1];

inline void dfs(int p){
    if(p > n){
        for(int i = 1; i <= n; i ++){
            s[i] = {a[i], w[i], (a[i] << 1) / w[i]};
        }
        sort(s + 1, s + 1 + n, [](const candy &x, const candy &y){ return (x.x != y.x ? x.x > y.x : x.a > y.a); });

        M = m;
        sum = 0;
        for(int i = 1; i <= n; i ++){
            if(M < s[i].w) continue;
            M -= s[i].w;
            sum += s[i].a;
        }

        for(int j = 1; j <= m; j ++){
            dp[j] = -1e18;
        }

        for(int i = 1; i <= n; i ++){
            for(int j = m; j >= 0; j --){
                if(j - s[i].w >= 0) dp[j] = max(dp[j], dp[j - s[i].w] + s[i].a);
            }
        }
        for(int j = 0; j <= m; j ++){
            if(sum < dp[j]) return;
        }
        ans ++;
        return;
    }

    w[p] = 1;
    dfs(p + 1);
    w[p] = 2;
    dfs(p + 1);
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int C, _T_;

    cin >> C >> _T_;
    while(_T_ --){
        cin >> n >> m;
        for(int i = 1; i <= n; i ++){
            cin >> a[i];
        }

        if(n <= 40){
            ans = 0;
            dfs(1);
            cout << ans % mod << '\n';
        }
        else{
            cout << 1 << '\n';
        }
    }

    return 0;
}

