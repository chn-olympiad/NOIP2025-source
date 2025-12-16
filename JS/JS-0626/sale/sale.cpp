#include <iostream>
#include <vector>
#include <algorithm>

using L=long long;

int n; L m1;
L a[5004], dp[5004][5004];

L check(L code) {
    for(int i=1; i<=n; i++) {
        int cost=((code>>i)&1)+1; L val=a[i];
        for(int j=1; j<=m1; j++) {
            dp[i][j]=dp[i-1][j];
            if(j >= cost) dp[i][j]=std::max(dp[i][j], dp[i-1][j-cost]+val);
        }
    }
    return dp[n][m1];
}

L ans;

void dfs(int step, L status) {
    if(step > n) {
        std::vector<std::pair<L, L>> m;
        for(int i=1; i<=n; i++) {
            if((status>>i)&1) m.push_back({a[i], a[i]});
            else m.push_back({a[i]<<1, a[i]});
        }
        std::sort(m.begin(), m.end(), std::greater<std::pair<L, L>>());
        int cur=m1; L ccur=0;
        for(int i=0; i<n; i++) {
            int price=1;
            if(m[i].first==m[i].second) price=2;
            if(price <= cur) {
                cur -= price;
                ccur += m[i].second;
            }
        }
        if(check(status)==ccur) {++ans;}
        return;
    }
    dfs(step+1, status);
    dfs(step+1, status|(1<<step));
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t; std::cin >> c >> t;
    while(t--) {
        std::cin >> n >> m1;
        for(int i=1;i<=n;i++) std::cin >> a[i];
        ans=0;
        dfs(1, 0);
        std::cout << ans << '\n';
    }
}
