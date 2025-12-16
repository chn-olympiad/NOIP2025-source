#include <bits/stdc++.h>
using namespace std;
const int N = 505;
const int M = 805;
using pii = pair<int,int>;
int n,m;
int fa[N];
vector<int> e[N];
int dp[N][N][N];
void dfs(int x){
    if(e[x].size() == 0){
        dp[x][1][0] = 0;
        dp[x][0][1] = 1;
        return;
    }
    for(auto i:e[x])
        dfs(i);
    for(int k=1;k<=n;k++){
        for(auto i:e[x]){
            for(int t=0;t<=n;t++){
                if(dp[i][t][k-1] == 0)
                    continue;
                dp[x][t][k] = dp[i][t][k-1] + k;
                for(auto j:e[x]){
                    if(i == j)
                        continue;
                    for(int ti=0;t+ti<=n;ti++)
                        dp[x][t+ti][k+ti];
                }
            }
        }
    }
}
void init(){
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++)
        e[i].clear();
}
void solve(){
    init();
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++)
        scanf("%d",fa+i);
    for(int i=2;i<=n;i++)
        e[fa[i]].push_back(i);
    dfs(1);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    while(T--)
        solve();
    return 0;
}
