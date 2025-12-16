#include<bits/stdc++.h>
using namespace std;
#define N 8005
#define M 805
vector<int>T[N];
int pa[N],dep[N];
int val[N],sz[N];
int n,m;
// int f[365][365][365];
vector<vector<int> >f[N];
void dfs1(int x){
    for(int v:T[x])dfs1(v);
    for(int i=1;i<=dep[x]+1;i++)for(int j=i;j<=dep[x]+1;j++){
        f[x][i][j]=j;
        int sum=0;
        for(int v:T[x])sum+=f[v][1][j];
        for(int v:T[x])f[x][i][j]=max(f[x][i][j],sum-f[v][1][j]+f[v][i+1][max(i+1,j)]+j);
        // printf("f[%d][%d][%d]=%d\n",x,i,j,f[x][i][j]);
    }
}
// void dfs2(int x){
//     for(int v:T[x])dfs2(v);
//     for(int i=1;i<=dep[i]+1;i++){
//         for(int v:T[x])sum[x][i]+=g[v][i];
//         for(int v:T[x])h[x][i]=max(h[x][i],sum[x][i]-g[v][i]+h[v][i+1]);
//         if(i==1)g[x][i]=h[x][i],f[x][i]=0;
//         else{
//             for(int v:T[x]){
//                 g[x][i]=max(g[x][i],sum[x][i]-)
//             }
//         }
//     }
// }
int vis[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int Tc;
    cin>>Tc;
    while(Tc--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            f[i].resize(m+3);
            for(int j=1;j<=m+1;j++)f[i][j].resize(m+3);
        }
        for(int i=1;i<=n;i++)T[i].clear();
        for(int i=2;i<=n;i++){
            cin>>pa[i];
            T[pa[i]].push_back(i);
        }
        for(int i=2;i<=n;i++)dep[i]=dep[pa[i]]+1;
        dfs1(1);
        cout<<f[1][1][1]<<'\n';
    }
    return 0;
}