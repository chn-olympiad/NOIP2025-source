#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll db=1;
void solve(ll n,vector<ll>&p){
    vector<vector<ll>>tr(n+1);
    for(ll i=1;i<n;i++){
        tr[p[i]].push_back(i+1);
        tr[i+1].push_back(p[i]);
    }
    vector<ll>h(n+1),g(n+1,1);h[1]=0;
    function<void(ll,ll)> dfs=[&](ll u,ll f){
        if(u!=1)h[u]=h[f]+1;
        for(auto v:tr[u]){
            if(f==v)continue;
            dfs(v,u);g[u]+=g[v];
        }
    };dfs(1,-1);
    vector<ll>d(n+1),num(n+1);
    vector<ll>ans(n+1);
    function<void(ll,ll)> dfs1=[&](ll u,ll f){
        if(tr[u].size()==0)d[u]=1,num[u]=1;
        for(auto v:tr[u]){
            if(v==f)continue;
            dfs(v,u);
            d[u]+=d[v];
            num[u]=max(num[u],num[v]+1);
        }
        d[u]+=num[u]+1;
        if(d[u]<=g[n])ans[u]=1;
    };
    dfs1(1,0);
    cout<<max(d[1],g[1])<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    if(db&1)freopen("tree.in","r",stdin);
    if(db&1)freopen("tree.out","w",stdout);
    ll t;cin>>t;
    while(t--){
        ll n;cin>>n;
        vector<ll>p(n+1);
        for(ll i=1;i<n;i++)cin>>p[i];
        solve(n,p);
    }

    return 0;
}
