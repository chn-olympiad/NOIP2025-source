# include <bits/stdc++.h>
# define endl '\n'
typedef long long i64;

const int _ = 1e5 + 10;

int n;
i64 m, x[_], y[_];

signed main(){

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    std::cin.tie(nullptr) -> sync_with_stdio(false);

    std::cin >> n >> m;
    for(int i = 1;i <= n;i++){
        std::cin >> x[i] >> y[i];
    }

    int p = 1;
    for(int i = 2;i <= n;i++){
        if(x[i] + y[i] < x[p] + y[p]){
            p = i;
        }
    }
    i64 ex = x[p], ey = y[p];

    std::sort(x + 1, x + n + 1);
    i64 sum = 0, ans = 0;
    for(int i = 0;i <= n;i ++){
        sum += x[i];
        if(sum > m) break ;
        ans = std::max(ans, (m - sum) / (ex + ey) * 2 + i);
    }
    std::cout << ans << endl;
    return 0;
}