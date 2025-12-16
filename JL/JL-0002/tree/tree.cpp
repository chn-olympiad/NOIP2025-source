#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000010;
int T;
vector<int> son[N],sub[N];
int a[N],p[N];
bool vis[N];
int res=0,m,ans,n;
void getans(int u){
    sub[u].clear();
    for(int v:son[u]){
        getans(v);
        for(int x:sub[v]) sub[u].push_back(x);
    }
    sub[u].push_back(a[u]);
    for(int i=0;i<=n;i++) vis[i]=0;
    for(int x:sub[u]) vis[x]=1;
    for(int i=0;i<=n+1;i++){
        if(!vis[i]){
            res+=i;
            break;
        }
    }
}
void dfs(int u){
    if(u==n+1){
        getans(1);
        ans=max(ans,res);
        res=0;
        return;
    }
    for(int i=0;i<=n;i++){
        a[u]=i;
        dfs(u+1);
    }
}
void Solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) son[i].clear();
    for(int i=2;i<=n;i++) cin>>p[i],son[p[i]].push_back(i);
    dfs(1);
    cout<<ans<<"\n";
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(false);
    cin>>T;
    while(T--) Solve();
    return 0;
}