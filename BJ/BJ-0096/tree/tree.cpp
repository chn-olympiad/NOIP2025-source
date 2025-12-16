#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

const int N = 8005,M = 805;

int T,n,m;
vector<int> g[N];
long long dp[N][M][2],dep[N],sz[N];

void dfs(int x,int fa){
    dep[x] = dep[fa] + 1;
    sz[x] = 1;
    for(int i = 0;i <= dep[x];i++) dp[x][i][0] = i;
    for(int y : g[x]){
        dfs(y,x);
        for(int i = 0;i <= dep[x];i++){
            dp[x][i][1] = max(dp[x][i][1] + max(dp[y][1][1],dp[y][1][0]),max(dp[x][i][1] + i * sz[y],dp[x][i][0] + max(dp[y][i + 1][1],dp[y][i + 1][0])));
            dp[x][i][0] = max(dp[x][i][0] + max(dp[y][1][1],dp[y][1][0]),dp[x][i][0] + i * sz[y]);
        }
        sz[x] += sz[y];
    }
    // cerr << dp[x][0][0] << endl;
    // cerr << x << ' ' << dp[x][1][1] << endl;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    
    cin >> T;
    while(T--){
        cin >> n >> m;
        memset(dp, 0, sizeof(dp));
        for(int i = 1;i <= n;i++) g[i].clear();
        for(int i = 2;i <= n;i++){
            int p;cin >> p;
            g[p].push_back(i);
        }
        dfs(1,0);
        cout << max(dp[1][1][1],dp[1][1][0]) << endl;
    }
}