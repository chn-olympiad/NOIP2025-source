#include <bits/extc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define MAXN 100005
#define MANX MAXN
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

namespace ylf{ void cat(); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=1;
    cin>>T;
    while(T--) ylf::cat();
}

namespace ylf{
    vector<int> G[MAXN];
    int dep[MAXN],mx[MAXN],siz[MAXN];
    int ans=0;
    void dfs(int u,int f){
        dep[u]=dep[f]+1;
        siz[u]=1;
        int lfcnt=0;
        for(int v:G[u]){
            dfs(v,u);
            siz[u]+=siz[v];
            if(siz[v]==1){
                mx[v]=lfcnt++;
            }
            mx[u]=max(mx[v]+1,mx[u]);
        }
        if(lfcnt!=0){
            ans+=1;
        }
        if(G[u].size()!=0) ans+=mx[u]+1;
    }
    void cat(){
        int n,m;
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++) G[i].clear(),mx[i]=0,dep[i]=0,siz[i]=0;
        for(int i=2;i<=n;i++){
            int fa;
            cin>>fa;
            G[fa].push_back(i);
        }
        dfs(1,0);
        cout<<ans<<"\n";
    }
}