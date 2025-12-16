#include<bits/stdc++.h>
using namespace std;
const int N=8010; vector<int>g[N]; bool vis[N]; int n,a[N],ans,mx;
void mark(int u,int fa) {
    vis[a[u]]=true;
    for(int v:g[u]) if(v!=fa) mark(v,u);
}
void calcans(int u,int fa) {
    //if(a[1]==3&&a[2]==1&&a[3]==1&&a[4]==0&&a[5]==0&&a[6]==2&&a[7]==0)
    //cout<<u<<' '<<fa<<'\n';
    for(int v:g[u]) if(v!=fa) calcans(v,u);
    mark(u,fa); int t=2e9;
    for(int i=0;;i++) if(!vis[i]) { t=i; break; }
    //if(a[1]==3&&a[2]==1&&a[3]==1&&a[4]==0&&a[5]==0&&a[6]==2&&a[7]==0)
    //cout<<u<<' '<<t<<'\n';
    ans+=t;
    for(int i=0;i<n;i++) vis[i]=false;
}
void dfs(int u) {
    if(u==n+1) {
        ans=0,calcans(1,0);
        mx=max(mx,ans);
        /*if(ans==24) {
            for(int i=1;i<=n;i++) cout<<a[i]<<' ';
            cout<<'\n';
        }*/
        return;
    }
    for(int i=0;i<n;i++) a[u]=i,dfs(u+1);
}
void solve() {
    int m; cin>>n>>m;
    for(int i=2,p;i<=n;i++) cin>>p,g[i].push_back(p),g[p].push_back(i);
    /*for(int i=1;i<=n;i++) {
        cout<<i<<":";
        for(int j:g[i]) cout<<j<<' ';
        cout<<'\n';
    }*/
    mx=0,dfs(1);
    cout<<mx<<'\n';
    for(int i=1;i<=n;i++) g[i].clear();
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}
