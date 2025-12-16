#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=8005;
int T,n,m,p[N],f[20][(1<<13)+5],g[(1<<13)+5],sz[N],ans;
int vis[N];
vector<int> vec[N];
void dfs(int u){
    sz[u]=1; 
    if(vis[u]) return;
    vis[u]=1;
    for(int i=0;i<(1ll<<n);i++){
        int cnt=0;
        for(int j=0;j<n;j++){
            if((i>>j)&1ll) ++cnt;
        }
        if(cnt>sz[u]) continue;
        for(int v:vec[u]){
            dfs(v);
            for(int j=0;j<(1ll<<n);j++){
                int cnt1=0;
                for(int k=0;k<=n;k++){
                    if((j>>k)&1ll) ++cnt1;
                }
                if(cnt1>sz[v]) continue;
                int tmp=i|j,num=0;
                g[tmp]=max(g[tmp],f[u][i]+f[v][j]);
            }
            sz[u]+=sz[v];
            for(int j=0;j<(1ll<<n);j++) f[u][j]=g[j],g[j]=0;
        }
    }
    for(int i=0;i<(1ll<<n);i++){
        int num=0;
        for(int j=0;j<n;j++){
            if((i>>j)&1ll) num=j+1;
        }
        f[u][i]=f[u][i]+num;
        if(u==1) ans=max(ans,f[u][i]);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m; ans=0;
        for(int i=1;i<=n;i++) vec[i].clear();
        memset(f,0,sizeof(f));
        for(int i=2;i<=n;i++) {
            cin>>p[i]; vec[p[i]].push_back(i);
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}