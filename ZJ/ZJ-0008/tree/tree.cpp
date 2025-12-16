#include<bits/stdc++.h>
using namespace std;
const int N=4005;
int t,n,m,f[N][55][55][2],g[55][55][2],an;vector<int>vc[N];
void dfs(int x){
    for(int i=1;i<=m;++i)for(int j=1;j<=i;++j)f[x][i][j][0]=f[x][i][j][1]=i;
    for(auto y:vc[x]){
        dfs(y);
        for(int i=1;i<=m;++i)for(int j=1;j<=i;++j){
            int u=f[x][i][j][0],v=f[x][i][j][1];
            f[x][i][j][0]=u+f[y][i][1][1];
            f[x][i][j][1]=max(v+f[y][i][1][1],u+f[y][max(i,j+1)][j+1][1]);
        }
    }
    //for(int i=1;i<=m;++i)for(int j=1;j<=i;++j)printf("%d %d %d %d\n",x,i,j,f[x][i][j][1]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    for(cin>>t;t--;){
        cin>>n>>m;++m;for(int i=1;i<=n;++i)vc[i].clear();
        for(int i=2,x;i<=n;++i)cin>>x,vc[x].push_back(i);
        dfs(1);
        printf("%d\n",f[1][1][1][1]);
    }
    return 0;
}/*
1
5 2
1 1 2 2
*/