#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAXN = 365,inf = 1e9;
int T,n,m,dep[MAXN],siz[MAXN],f[MAXN][MAXN][MAXN][2],tmpf[MAXN][MAXN][2];
vector <int> g[MAXN];
inline void dfs(int pos){
    siz[pos] = 1;
    for(int i = 1;i <= dep[pos];i++){
        for(int j = 0;j <= n;j++){
            f[pos][i][j][0] = f[pos][i][j][1] = -inf;
        }
    }
    for(int i = 1;i <= dep[pos];i++){
        f[pos][i][0][0] = f[pos][i][0][1] = 0;
    }
    for(int i = 0;i < g[pos].size();i++){
        int u = g[pos][i];
        dep[u] = dep[pos] + 1;
        dfs(u);
        for(int j = 1;j <= dep[pos];j++){
            for(int k = siz[pos];~k;k--){
                for(int l = siz[u];~l;l--){
                    f[pos][j][k + l][1] = max(f[pos][j][k + l][1],f[pos][j][k][1] + f[u][1][l][1]);
                    f[pos][j][k + l][1] = max(f[pos][j][k + l][1],f[pos][j][k][0] + f[u][j + 1][l][1]);
                    f[pos][j][k + l][0] = max(f[pos][j][k + l][0],f[pos][j][k][0] + f[u][1][l][1]);
                }
            }
        }
        siz[pos] += siz[u];
    }
    for(int j = 1;j <= dep[pos];j++){
        for(int k = 1;k <= siz[pos];k++){
            f[pos][j][k][0] = max(f[pos][j][k][0],f[pos][j][k - 1][0] + j);
            f[pos][j][k][1] = max(f[pos][j][k][1],f[pos][j][k - 1][1] + j);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            g[i].clear();
        }
        for(int i = 2;i <= n;i++){
            int fa;
            cin >> fa;
            g[fa].push_back(i);
        }
        dep[1] = 1;
        dfs(1);
        cout << f[1][1][n][1] << '\n';
    }
    return 0;
}
