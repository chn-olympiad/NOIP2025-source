#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int n,m,a[N],f[N],son[N],siz[N],d[N];
vector<int>g[N];
void dfs(int x,int fa){
    siz[x]=1;
    for(auto i:g[x]){
        if(i==fa) continue;
        if(d[i]==1) siz[x]++;
        dfs(i,x);
        f[x]=max(f[x],f[i]+1);
    }
    for(int i:g[x]){
        if(i==fa) continue;
        dfs(i,x);
        if(siz[i]+1>siz[x]){
            siz[x]=siz[i]+1;
            son[x]=i;
        }
    }
    return;
}
void dfs2(int x,int fa){
    for(auto i:g[x]){
        if(i==son[x]){
            dfs2(i,x);
        }
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        g[i].clear();
    }
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        g[i].push_back(p);
        d[i]++;
        d[p]++;
        g[p].push_back(i);
    }
    for(int i=1;i<=n;i++){
        d[i]/=2;
    }
    if(m==2) {
        cout<<n+1<<'\n';
        return;
    }
    dfs(1,0);
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=f[i];
    }
    cout<<ans<<'\n';
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}

