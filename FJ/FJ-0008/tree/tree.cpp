#include<bits/stdc++.h>
const int N=8000,M=800;
int n,m,fa[N+5];
std::vector<int>e[N+5];
int f[N+5][M+5],g[M+5],dep[N+5],t[N+5][55][55];
void dfs(int x){
    for(int v:e[x]){
        dep[v]=dep[x]+1;
        dfs(v);
    }
    for(int i=1;i<=m;++i)g[i]=0;
    for(int v:e[x]){
        for(int i=1;i<=m;++i)g[i]+=t[v][1][i];
    }
    for(int v:e[x]){
        for(int i=1;i<m;++i){
            f[x][i]=std::max(f[x][i],f[v][i+1]+g[i]-t[v][1][i]);
        }
    }
    for(int i=1;i<=m;++i){
        f[x][i]+=i;
    }
    for(int v:e[x]){
        for(int i=1;i<m;++i){
            for(int j=1;j<=m;++j){
                t[x][i][j]=std::max(t[v][i+1][j]+g[j]-t[v][1][j],t[x][i][j]);
            }
        }
    }
    for(int i=1;i<=m;++i){
        for(int j=1;j<=m;++j){
            t[x][i][j]+=j;
            if(i==j)t[x][i][j]=std::max(t[x][i][j],f[x][j]);
        }
    }
    //printf("%d\n",x);
    //for(int i=1;i<=dep[x];++i)printf("%d ",f[x][i]);
    //printf("\n");
}
void clean(){
    for(int i=1;i<=n;++i){
        for(int j=1;j<=m;++j)f[i][j]=0;
        for(int j=1;j<=m;++j)for(int k=1;k<=m;++k)t[i][j][k]=0;
        e[i].clear();
    }
}
void work(){
    scanf("%d%d",&n,&m);
    ++m;
    for(int i=2;i<=n;++i)scanf("%d",&fa[i]),e[fa[i]].push_back(i);
    dep[1]=1;
    dfs(1);
    printf("%d\n",f[1][1]);
}
int Tcase;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&Tcase);
    while(Tcase--){
        clean();
        work();
    }
    return 0;
}