#include<bits/stdc++.h>
using namespace std;
namespace mycode{
    int n,m;
    vector<int> b[8005];
    int f[365][365][365];
    int siz[365];
    void dfs(int u){
        siz[u]=1;
        for(auto v:b[u]){
            dfs(v);
            for(int i=siz[u];i>=0;i--)
                for(int j=siz[u];j>=i;j--)
                    for(int k=0;k<=siz[v];k++)
                        for(int o=k;o<=siz[v];o++)
                            f[u][max(i,k)][j+o]=max(f[u][max(i,k)][j+o],f[u][i][j]+f[v][k][o]);
            for(int k=0;k<=siz[v];k++)
                for(int o=k;o<=siz[v];o++)
                    f[v][k][o]=0;
            siz[u]+=siz[v];
        }
        for(int i=0;i<=siz[u];i++)
            for(int j=i;j<=siz[u];j++)
                f[u][i][j]=max(f[u][i][j],f[u][i-1][j-1]);
        for(int i=0;i<=siz[u];i++)
            for(int j=i;j<=siz[u];j++)
                f[u][i][j]+=i;
        // for(int i=0;i<=siz[u];i++)
        //     for(int j=i;j<=siz[u];j++)
        //         printf("%d %d %d:%d\n",u,i,j,f[u][i][j]);
    }
    void solve(){
        cin>>n>>m;
        for(int i=2,fa;i<=n;i++){
            cin>>fa;
            b[fa].push_back(i);
        }   
        dfs(1);
        int ans=0;
        for(int i=0;i<=n;i++) 
            for(int j=i;j<=n;j++){
                ans=max(ans,f[1][i][j]);
                f[1][i][j]=0;
            }
        printf("%d\n",ans);
        for(int i=1;i<=n;i++) b[i].clear();
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;cin>>t;
    while(t--) mycode::solve();
    return 0;
}