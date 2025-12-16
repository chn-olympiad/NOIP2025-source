#include <bits/stdc++.h>
using namespace std;
long long n, m, f1 = 1, f2 = 1, x[100005], y[100005], ans, f[105], p[105];

void dfs(long long pos, long long k){
    if(k >= m){
        ans = max(ans, pos - 1);
        return;
    }
    for (int i = 1; i <= n; i++){
        if (f[i] == 0){
            p[pos] = x[i];
            f[i] = 1;
            dfs(pos + 1, k + x[i]);
            f[i] = 0;
        }
        else {
            p[pos] = y[i];
            f[i] = 0;
            dfs(pos + 1, k + y[i]);
            f[i] = 1;
        }
    }
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> x[i] >> y[i];
    for (int i = 1; i <= n; i++) {
        if (x[i] != y[i]){
            f1 = 0;
            break;
        }
    }
    for (int i = 1; i <= n; i++) {
        if (x[i] < y[i]){
            f2 = 0;
            break;
        }
    }
    // A
    if (f1){
        sort(x + 1, x + n + 1);
        ans = m / x[1];
        cout << ans;
        return 0;
    }
    // B
    if (f2){
        long long minn = 1e10;
        for (int i = 1; i <= n; i++) minn =min(minn, x[i] + y[i]);
        sort(x + 1, x + n + 1);
        ans = m / minn;
        ans *= 2;
        m %= minn;
        int k = 1;
        while(m >= x[k]){
            m -= x[k];
            ans++;
        }
        cout<< ans;
        return 0;
    }
    if (n == 1){
        ans = m / (x[1] + y[1]) * 2;
        m %= x[1] + y[1];
        if (m >= x[1]) ans++;
        cout << ans;
    }
    dfs(1, 0);
    cout << ans;
    return 0;
}
