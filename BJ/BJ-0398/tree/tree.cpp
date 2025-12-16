#include<bits/stdc++.h>
#define For(i,j,k) for(int i=j;i<=k;++i)
#define Rof(i,j,k) for(int i=j;i>=k;--i)
#define eb emplace_back
using namespace std;
using ll=long long;
using db=double;
using vi=vector<int>;
const int N=8e3+10;
int t,n,m,a[N];
int dfn[N],sz[N],id=0,b[N],mex[N];
ll ans=0,sum=0;
vi g[N];
void init(){
    For(i,0,n){dfn[i]=sz[i]=mex[i]=b[i]=a[i]=0;}
    ans=sum=0;
    For(i,1,n){g[i].clear();}
    id=0;
}
int dfs(int u,int fa){
    dfn[u]=++id;
    sz[u]=1;
    for(int i=0;i<g[u].size();++i){
        int v=g[u][i];
        if(v==fa){continue;}
        sz[u]+=dfs(v,u);
    }
    return sz[u];
}
void dfs1(int u){
    if(u==n+1){
        sum=0;
        For(i,1,n){
            b[dfn[i]]=a[i];
        }
        // For(i,1,n){
        //     cout<<a[i]<<' ';
        // }cout<<'\n';
        For(i,1,n){
            For(j,0,n-1){mex[j]=0;}
            For(j,dfn[i],dfn[i]+sz[i]-1){mex[b[j]]++;}
            // For(j,dfn[i],dfn[i]+sz[i]-1){cout<<b[j]<<' ';}cout<<'\n';
            For(j,0,n){if(mex[j]==0){sum+=j;break;}}
        }
        // cout<<sum<<'\n';
        ans=max(ans,sum);
        return;
    }
    For(i,0,n-1){
        a[u]=i;
        dfs1(u+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        init();
        cin>>n>>m;
        For(i,2,n){
            int F;
            cin>>F;
            g[F].eb(i),g[i].eb(F);
        }
        dfs(1,0);
        dfs1(1);
        cout<<ans<<'\n';
    }
    return 0;
}