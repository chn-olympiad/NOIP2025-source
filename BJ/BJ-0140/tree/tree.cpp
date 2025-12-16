#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8010;
int T,n,m,a[N],ans;
bool vis[20][20];
vector<int>e[N];
int dfs_tree(int u){
    int res=0;
    for(auto v:e[u]){
        res+=dfs_tree(v);
        for(int i=0;i<=n-1;i++){
            vis[u][i]=vis[u][i]||vis[v][i];
        }
    }
    vis[u][a[u]]=1;
    for(int i=0;i<=n;i++){
        if(!vis[u][i]){
            res+=i;
            // cout<<u<<" "<<res<<endl;
            return res;
        }
    }
}
void dfs(int id){
    if(id>n){
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                vis[i][j]=0;
            }
        }
        // for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
        // cout<<dfs_tree(1)<<endl;
        ans=max(ans,dfs_tree(1));
        return;
    }
    for(int i=0;i<=n-1;i++){
        a[id]=i;dfs(id+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)e[i].clear();
        int fa;
        for(int i=2;i<=n;i++){
            scanf("%lld",&fa);
            e[fa].push_back(i);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    // cerr<<clock()*1000.0/CLOCKS_PER_SEC<<endl;
    fclose(stdin);fclose(stdout);
    return 0;
}