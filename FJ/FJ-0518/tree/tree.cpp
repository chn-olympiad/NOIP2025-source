#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
int n,m,ans,a[45];
vector<int>e[45];
set<int>s[45];
int dfs(int u){
    int t=0;s[u].insert(a[u]);
    for(int v:e[u]){
        t+=dfs(v);
        for(int j:s[v])
            s[u].insert(j);
    }int mx=-1;
    for(int i:s[u]){
        if(i>mx+1){t+=mx;break;}
    }return t;
}
void ss(int u){
    if(u==n+1){
        for(int i=1;i<=n;i++)s[i].clear();
        return ans=max(ans,dfs(1)),void();
    }
    for(int i=0;i<=n;i++){
            a[u]=i;
            ss(u+1);
            a[u]=0;
    }
}
void solve(){
    cin>>n>>m;
    for(int i=2,x;i<=n;i++)cin>>x,e[x].push_back(i);
    ss(1);
    cout<<ans<<'\n';
    for(int i=1;i<=n;i++)e[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int _;cin>>_;while(_--)solve();
}