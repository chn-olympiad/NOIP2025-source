#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=8e3+5;
int t,n,m;
int fa[MAXN],siz[MAXN],dep[MAXN];
ll ans;
vector<int>vec[MAXN];
void dfs(int u,int deep){
    siz[u]=1,dep[u]=deep;
    for(auto v:vec[u]) dfs(v,deep+1),siz[u]+=siz[v];
}
void clear(){
    for(int i=1;i<=n;i++) siz[i]=dep[i]=0,vec[i].clear();
}
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=2;i<=n;i++) cin>>fa[i],vec[fa[i]].push_back(i);
    dfs(1,0);
    if(n<=10) solve1();
    for(int i=1;i<=n;i++){
        if(dep[i]==0){
            ll cnt=0;
            for(auto v:vec[i]) cnt=max(cnt,(ll)siz[v]+1);
            ans+=cnt;
        }
        if(dep[i]==1) ans+=siz[i]+(siz[i]!=1);
    } 
    cout<<ans<<'\n';
    clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>t;
    while(t--) solve();
}