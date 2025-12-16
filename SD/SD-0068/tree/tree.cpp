#include <bits/stdc++.h>
using namespace std;
const int N=520,inf=1000000000;
int T,n,m,fa[N],f[N][N][N],sz[N],F[N][N],dep[N];
vector<int>G[N];
void chmax(int&x,const int&y){
	if(x<y)x=y;
}
void dfs(int now){
    f[now][1][0]=sz[now]=1;
    f[now][0][1]=0;
    for(unsigned int i=0,v;i<G[now].size();++i){
        v=G[now][i];
        dfs(v);
        for(int i=0;i<=sz[now];++i)
            for(int j=0;j<=sz[v];++j)
	            for(int k=0;k<=sz[now]-i;++k)
	                for(int l=0;l<=sz[v]-j;++l)
						chmax(F[max(k,l)][i+j],f[now][k][i]+f[v][l][j]+max(k,l)-k);
        sz[now]+=sz[v];
        for(int i=0;i<=sz[now];++i){
            for(int j=0;i+j<=sz[now];++j){
                f[now][i][j]=F[i][j];
                F[i][j]=-inf;
            }
        }
    }
    for(int i=0;i<=sz[now];++i)for(int j=0;i+j<=sz[now];++j)f[now][i+j][0]=max(f[now][i+j][0],f[now][i][j]+j);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0); 
    cin>>T;
    int x,ans;
    while(T--){
        cin>>n>>m;
        if(m==2){
            for(int i=2;i<=n;++i)cin>>x;
            printf("%d\n",n+1);
            continue;
        }
        for(int i=0;i<=n;++i){
            G[i].clear();
            for(int j=0;j<=n;++j){
                for(int k=1;k<=n;++k)f[k][i][j]=-inf;
                F[i][j]=-inf;
            }
        }
        for(int i=2;i<=n;++i){
            cin>>fa[i];
            dep[i]=dep[fa[i]]+1;
            G[fa[i]].emplace_back(i);
        }
        dfs(1);
        ans=0;
        for(int i=0;i<=n;++i)ans=max(ans,f[1][i][0]);
        printf("%d\n",ans);
    }
    return 0;
}
