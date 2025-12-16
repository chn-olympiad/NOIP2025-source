#include<bits/stdc++.h>
using namespace std;
vector<int> adj[20];
int n,f[20][262150],g[20][262150];
void dfs(int cur){
    for(int i=0;i<adj[cur].size();i++){
        dfs(adj[cur][i]);
    }
    for(int i=0;i<(1<<n);i++) g[0][i]=-1e9;
    g[0][0]=0;
    for(int i=0;i<adj[cur].size();i++){
        for(int j=0;j<(1<<n);j++) g[i+1][j]=-1e9;
        for(int j=0;j<(1<<n);j++){
            for(int k=0;k<(1<<n);k++){
                g[i+1][j|k]=max(g[i+1][j|k],g[i][j]+f[adj[cur][i]][k]);
            }
        }
    }
    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<n;j++){
            int k=i|(1<<j),loc;
            for(int x=0;x<=n;x++){
                if((k>>x)%2==0){
                    loc=x;
                    break;
                }
            }
            f[cur][k]=max(f[cur][k],g[adj[cur].size()][i]+loc);
        }
    }
    /*for(int i=0;i<(1<<n);i++){
        cout<<cur<<" "<<i<<" "<<f[cur][i]<<endl;
    }*/
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        memset(f,-0x3f,sizeof(f));
        int m,x;
        cin>>n>>m;
        for(int i=1;i<=n;i++) adj[i].clear();
        for(int i=2;i<=n;i++){
            cin>>x;
            adj[x].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            ans=max(ans,f[1][i]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
