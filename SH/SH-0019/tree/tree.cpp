#include<bits/stdc++.h>
using namespace std;

/*
类似链剖分剖出若干主链
其非主链子树中节点贡献为他最上方是主链的父亲到该主链顶端的长度-其到父亲的长度
设计转移方程：dp u,i,j -> 点u，父亲depi，链头depj
优化为：dp[u][贡献]（非主链节点）
主链节点：f[u][贡献](从该点到链头上方最近的主链节点)
每个人仅能存在于一条主链
*/

const int N = 4010, M = 60;
int n, m, dep[N], f[N][M][2], dp[N][M][M][2];
const int N2 = 361;
// int dp2[N2][N2][N2][2], f2[N2][N2][2];

vector<int> mp[N];

/*
dp[i][j][k] 表示 点i，up的深度为j，up的up的深度为k
f[i][j] 表示点i，up的up的深度为j
dp[x][up1][up2]
*/

void dfs(int x,int fa){
    dep[x] = dep[fa]+1;
    for(auto v : mp[x]){
        dfs(v,x);
        for(int j = 1; j <= dep[x]; j++){
            for(int k = 0; k <= m; k++){
                int r2 = dep[x]-j+1;
                if(j == dep[x]){
                    dp[x][j][k][1] = max(max(dp[x][j][k][1]+dp[v][dep[v]][r2][1],dp[x][j][k][1]+dp[v][dep[v]][k][1]),dp[x][j][k][0]+dp[v][j][k][1]);
                }
                else dp[x][j][k][1] = max(dp[x][j][k][1]+dp[v][dep[v]][r2][1],dp[x][j][k][0]+dp[v][j][k][1]);
                if(j == dep[x]){
                    dp[x][j][k][0] = max(dp[x][j][k][0]+dp[v][dep[v]][r2][1],dp[x][j][k][0]+dp[v][dep[v]][k][1]);
                }
                else dp[x][j][k][0] += dp[v][dep[v]][r2][1];
            }
        }
    }
    for(int i = 1; i <= dep[x]; i++){
        for(int j = 0; j <= m; j++){
            dp[x][i][j][1] = max(dp[x][i][j][0],dp[x][i][j][1]);
            dp[x][i][j][1] += max(dep[x]-i+1,j);
        }
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            int f;
            cin >> f;
            mp[f].push_back(i);
        }
        dfs(1,0);
        cout << dp[1][1][0][1] << "\n";
        for(int i = 1; i <= n; i++)
            for(int j = 1; j <= dep[i]; j++)
                for(int k = 0; k < j; k++)
                    dp[i][j][k][0] = dp[i][j][k][1] = 0;
        for(int i = 1; i <= n; i++) mp[i].clear();
    }
}