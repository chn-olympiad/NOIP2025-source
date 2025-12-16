#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, x, a[8005], siz[8005], dp[125][125][125], tmp[125][125];
vector<int> vec[8005];

void dfs(int x, int o){
    dp[x][0][0] = 0;
    siz[x] = 0;
    for( int i : vec[x] ){
        if(i == o) continue;
        dfs(i, x);
        memcpy(tmp, dp[x], sizeof(dp[x]));
        memset(dp[x], -0x3f, sizeof(dp[x]));
        for( int l = 0; l <= siz[x]; l++ ){
            for( int r = 0; r <= siz[i]; r++ ){
                for( int p = 0; p <= siz[x] - l; p++ ){
                    for( int q = 0; q <= siz[i] - r; q++ ){
                        dp[x][max(l, r)][p + q] = max(dp[x][max(l, r)][p + q], tmp[l][p] + dp[i][r][q]);
                    }
                }
            }
        }
        siz[x] += siz[i];
    }
    memcpy(tmp, dp[x], sizeof(dp[x]));
    memset(dp[x], -0x3f, sizeof(dp[x]));
    for( int l = 0; l <= siz[x]; l++ ){
        for( int r = 1; r <= siz[x] - l + 1; r++ ){
            dp[x][l][r] = tmp[l][r - 1];
        }
    }
    siz[x]++;
    for( int l = 1; l <= siz[x]; l++ ){
        for( int r = siz[x] - l; r >= 0; r-- ){
            dp[x][l][r] = max(dp[x][l][r], dp[x][l - 1][r + 1]);
        }
    }
    for( int l = 0; l <= siz[x]; l++ ){
        for( int r = 0; r <= siz[x] - l; r++ ){
            dp[x][l][r] += l;
        }
    }
    return;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> t;
    while(t--){
        cin >> n >> m;
        int ans = 0;
        memset(dp, -0x3f, sizeof(dp));
        for( int i = 1; i <= n; i++ ) vec[i].clear();
        for( int i = 2; i <= n; i++ ){
            cin >> x;
            vec[x].emplace_back(i);
        }
        dfs(1, 0);
        for( int i = 0; i <= n; i++ ) ans = max(ans, dp[1][i][0]);
        cout << ans << '\n';
    }
    return 0;
}