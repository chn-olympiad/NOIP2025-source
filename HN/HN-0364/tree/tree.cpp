#include<bits/stdc++.h>
using namespace std;
const int N = 150;
int dp[N][N][N],dp2[N][N][N],si[N],f[N][N][N];
vector<int>v[N];
inline void dfs(int x){
    for(int i = 0;i < v[x].size();i ++){
        int to = v[x][i];
        dfs(to);
        for(int j = 0;j <= si[x];j ++){
            for(int t = 0;t <= si[to];t ++){
                for(int v = 0;v <= max(si[x] - j , si[to] - t);v ++){
                    int a = min(v , si[x] - j),b = min(v , si[to] - t);
                    if(a == v)dp2[x][v][j + t] = max(dp2[x][v][j + t] , dp[x][a][j] + f[to][b][t]);
                    if(b == v)dp2[x][v][j + t] = max(dp2[x][v][j + t] , f[x][a][j] + dp[to][b][t]);
                }
            }
        }
        for(int j = 0;j <= si[x];j ++){
            for(int t = 0;t <= si[x] - j;t ++){
                dp[x][j][t] = dp2[x][j][t];
                if(j == 0)f[x][j][t] = dp[x][j][t];
                else f[x][j][t] = max(f[x][j - 1][t] , dp[x][j][t]);
            }
        }
        si[x] += si[to];
    }
    si[x] ++;
    if(si[x] == 1){
        dp[x][1][0] = 1;
        f[x][1][0] = 1;
        for(int j = 0;j <= si[x];j ++){
            for(int t = 0;t <= si[x] - j;t ++){
                if(j == 0)f[x][j][t] = dp[x][j][t];
                else f[x][j][t] = max(f[x][j - 1][t] , dp[x][j][t]);
            }
        }
        return ;
    }
    for(int i = 0;i <= si[x];i ++){
        for(int j = 0;j <= si[x] - i;j ++){
            if(j > 0)dp[x][i + 1][j - 1] = max(dp[x][i + 1][j - 1] , dp[x][i][j]);
        }
    }
    for(int i = 0;i <= si[x];i ++){
        for(int j = 0;j <= si[x] - i;j ++){
            if(j < si[x] - i)dp[x][i][j] = max(dp[x][i][j] + i , dp[x][i][j + 1]);
            else dp[x][i][j] += i;
        }
    }
    for(int j = 0;j <= si[x];j ++){
        for(int t = 0;t <= si[x] - j;t ++){
            if(j == 0)f[x][j][t] = dp[x][j][t];
            else f[x][j][t] = max(f[x][j - 1][t] , dp[x][j][t]);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    while(t --){
        int n,m;
        cin >> n >> m;
        for(int i = 2;i <= n;i ++){
            int fa;
            cin >> fa;
            v[fa].push_back(i);
        }
        dfs(1);
        int ans = 0;
        for(int i = 0;i <= n;i ++)
            ans = max(ans , dp[1][i][0]);
        cout << ans << endl;
        for(int i = 1;i <= n;i ++){
            v[i].clear();
            si[i] = 0;
            for(int j = 0;j <= n;j ++){
                for(int t = 0;t <= n;t ++){
                    dp[i][j][t] = f[i][j][t] = dp2[i][j][t] = 0;
                }
            }
        }
    }
    return 0;
}