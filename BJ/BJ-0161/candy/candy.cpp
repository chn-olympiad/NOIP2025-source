#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N = 1e5+5;
int n, m, x[N], y[N];
ll dp[1005][10005][2];

void solve(){
    for (int i=1; i<=n; i++){
        for (int j=0; j<=m; j++){
            dp[i][j][1]=max(dp[i-1][j][0], dp[i-1][j][1]);
            if (j-y[i]>=0) dp[i][j][1]=max(dp[i][j][1], dp[i][j-y[i]][0]+1);
            if (j-x[i]>=0) dp[i][j][0]=max(dp[i][j-x[i]][1], max(dp[i-1][j-x[i]][0], dp[i-1][j-x[i]][1]))+1;
            // cout<<"at "<<i<<" "<<j<<": "<<dp[i][j][0]<<" "<<dp[i][j][1]<<endl;
        }
    }
    printf("%lld", max(dp[n][m][0], dp[n][m][1]));
    // printf("\n%lld %lld\n", dp[n][m][0], dp[n][m][1]);
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%d", &n, &m);
    for (int i=1; i<=n; i++){
        scanf("%d%d", x+i, y+i);
    }
    solve();
    return 0;
}
