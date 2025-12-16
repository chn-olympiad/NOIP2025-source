#include<bits/stdc++.h>
using namespace std;
namespace SOLUTION{
    constexpr int maxn=363,maxlog=20;vector<int>e[maxn];
    int son[maxn],siz[maxn],f[maxlog][maxn][maxn],vec[maxn][maxn];
    inline void prework(int u){
        siz[u]=1;int maxx=0;for(int v:e[u])
            {prework(v),siz[u]+=siz[v];if(siz[v]>maxx)maxx=siz[v],son[u]=v;}
    }
    inline void solve(int u,int addr){
        int cur=0;if(son[u])solve(son[u],addr),cur=siz[son[u]];else f[addr][0][0]=0;
        for(int v:e[u])if(v!=son[u]){solve(v,addr+1);int global=cur+siz[v],nex=addr+1;
            for(int i=0;i<=global;++i)memset(vec[i],-0x3f,global+1<<2);
            for(int i=0;i<=cur;++i)for(int j=0;j<=siz[v];++j){
                int maxx=0,pos=i+j;for(int k=0;k<=cur;++k){
                    if(k<=siz[v])maxx=max(maxx,f[nex][j][k]);
                    vec[pos][k]=maxx+f[addr][i][k];}
                maxx=0;for(int k=0;k<=siz[v];++k){
                    if(k<=cur)maxx=max(maxx,f[addr][i][k]);
                    vec[pos][k]=max(vec[pos][k],maxx+f[nex][j][k]);}}
            cur=global;for(int i=0;i<=cur;++i)memcpy(f[addr][i],vec[i],cur+1<<2);}
        for(int i=0;i<=cur;++i)f[addr][i][siz[u]]=-0x3f3f3f3f;
        memset(f[addr][siz[u]]+1,-0x3f,siz[u]<<2),f[addr][siz[u]][0]=0;
        for(int i=0;i<=cur;++i)for(int j=0;j<=cur;++j)
            f[addr][i+1][j+1]=max(f[addr][i+1][j+1],f[addr][i][j]);
        for(int i=0;i<=siz[u];++i)for(int j=1;j<=siz[u];++j)f[addr][i][j]+=j;
    }
    inline int Main(){
        int test;cin>>test;while(test--){
            //if(test){int n,m;cin>>n>>m;for(int i=2,p;i<=n;++i)cin>>p;continue;}
            int n,m;cin>>n>>m;for(int i=2,p;i<=n;++i)cin>>p,e[p].push_back(i);
            prework(1),solve(1,0),memset(son+1,0,n<<2);int ans=0;
            for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)ans=max(ans,f[0][i][j]);
            for(int i=1;i<=n;++i)e[i].clear();cout<<ans<<'\n';
        }return 0;
    }
}
int main(){freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    SOLUTION::Main();return 0;
}