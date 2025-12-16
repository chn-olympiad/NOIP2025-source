/*
记 f(u,i,j) 表示 sum_(v in subtree u) mex(S_v) + i mex(S_u) + j sum_(v in subtree u) [尚未使用 v] 的最大值
只需在意 i<=j<=i+h(u)

当 j<=i 时有 f(u,i,j)=f(u,i,0)=f(u,i,i)
当 j>i+h(u) 时有 f(u,i,j)=j size(u)

重儿子：f(v,i+1,j)
轻儿子：f(v,0,i+1)
*/
#include<bits/stdc++.h>
using namespace std;
namespace AfterTheRainStops{//雨停酱可爱捏～ 最喜欢雨停姐姐啦！
int f1[4001][51][51],f2[361][361][361];
vector<int>ch[4001];
int par[4001];
int d[4001],h[4001],sz[4001];
void main(){
    int n,m;
    scanf("%d%d",&n,&m);
    if(m<=50){
        for(int i=1;i<=n;++i)ch[i].clear();
        for(int i=2;i<=n;++i)scanf("%d",par+i),d[i]=d[par[i]]+1,ch[par[i]].push_back(i);
        for(int u=n;u>=1;--u){
            h[u]=1,sz[u]=1;
            for(const auto&v:ch[u])h[u]=max(h[u],h[v]+1),sz[u]+=sz[v];
            for(int i=0;i<=d[u];++i){
                int s=0;
                for(const auto&v:ch[u])s+=f1[v][0][i+1];
                for(int j=0;j<=i;++j){
                    f1[u][i][j]=0;
                    for(const auto&v:ch[u])
                        f1[u][i][j]=max(f1[u][i][j],s-f1[v][0][i+1]+f1[v][i+1][j]);
                    f1[u][i][j]+=max(i+1,j);
                }
                for(int j=i+1;j<=m;++j){
                    int s=0;
                    for(const auto&v:ch[u])s+=f1[v][0][j];
                    f1[u][i][j]=0;
                    for(const auto&v:ch[u])
                        f1[u][i][j]=max(f1[u][i][j],s-f1[v][0][j]+f1[v][i+1][j]);
                    f1[u][i][j]+=max(i+1,j);
                }
            }
        }
        printf("%d\n",f1[1][0][0]);
    }else{
        for(int i=1;i<=n;++i)ch[i].clear();
        for(int i=2;i<=n;++i)scanf("%d",par+i),d[i]=d[par[i]]+1,ch[par[i]].push_back(i);
        for(int u=n;u>=1;--u){
            h[u]=1,sz[u]=1;
            for(const auto&v:ch[u])h[u]=max(h[u],h[v]+1),sz[u]+=sz[v];
            for(int i=0;i<=d[u];++i){
                int s=0;
                for(const auto&v:ch[u])s+=f2[v][0][i+1];
                for(int j=0;j<=i;++j){
                    f2[u][i][j]=0;
                    for(const auto&v:ch[u])
                        f2[u][i][j]=max(f2[u][i][j],s-f2[v][0][i+1]+f2[v][i+1][j]);
                    f2[u][i][j]+=max(i+1,j);
                }
                for(int j=i+1;j<=m;++j){
                    int s=0;
                    for(const auto&v:ch[u])s+=f2[v][0][j];
                    f2[u][i][j]=0;
                    for(const auto&v:ch[u])
                        f2[u][i][j]=max(f2[u][i][j],s-f2[v][0][j]+f2[v][i+1][j]);
                    f2[u][i][j]+=max(i+1,j);
                }
            }
        }
        printf("%d\n",f2[1][0][0]);
    }
}
}
int main(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    int t;
    for(scanf("%d",&t);t--;AfterTheRainStops::main());
    return 0;
}