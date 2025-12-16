#include<bits/stdc++.h>
using namespace std;
#define il inline
const int N=361;
int n,m;
vector<int> g[N];
int s[N];
int f[N][N][N];
int h[N][N],hh[N][N];
il void upd(int &a,int b){
    a=(a<b?b:a);
}
il void dfs(int u){
    for(int v:g[u])dfs(v);
    s[u]=1;
    h[0][1]=0;
    for(int v:g[u]){
        for(int i=0;i<s[u]+s[v];i++)
            for(int j=1;i+j<=s[u]+s[v];j++)
                hh[i][j]=-1;
        for(int i=0;i<s[u];i++){
            for(int j=1;i+j<=s[u];j++){
                if(h[i][j]==-1)continue;
                for(int ii=0;ii<=s[v];ii++)
                    for(int jj=0;ii+jj<=s[v];jj++){
                        if(f[v][ii][jj]==-1)continue;
                        upd(hh[max(i,ii)][j+jj],h[i][j]+f[v][ii][jj]);
                    }
            }
        }
        for(int i=0;i<s[u]+s[v];i++)
            for(int j=1;i+j<=s[u]+s[v];j++)
                h[i][j]=hh[i][j];
        s[u]+=s[v];
    }
    for(int i=0;i<=s[u];i++)
        for(int j=0;i+j<=s[u];j++)
            f[u][i][j]=-1;
    for(int i=0;i<s[u];i++)
        for(int j=1;i+j<=s[u];j++)
            if(h[i][j]!=-1)upd(f[u][i][j],h[i][j]+i),upd(f[u][i+j][0],h[i][j]+i+j);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            g[p].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=0;i<=n;i++)ans=max(ans,f[1][i][0]);
        cout<<ans<<'\n';
    }
    return 0;
}
