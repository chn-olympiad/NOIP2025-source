#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=8888;
ll T,n,m,x,p[N],ans,sz[N];
vector<ll> e[N];
set<ll> s[N];
ll calc(ll x){
    ll res=0;s[x].clear();
    s[x].insert(p[x]);
    for(auto y:e[x]){
        res+=calc(y);
        for(auto it=s[y].begin();it!=s[y].end();it++) s[x].insert(*it);
    }
    ll lst=0;bool ok=1;
    for(auto it=s[x].begin();it!=s[x].end();it++)
        if((*it)!=lst){res+=lst;ok=0;break;}
        else lst++;
    if(ok) res+=lst;
    return res;
}
void dfs(ll x){
    if(x>n){ans=max(ans,calc(1));return;}
    for(int i=0;i<=n;i++) p[x]=i,dfs(x+1);
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;ans=0;
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++)
            cin>>x,e[x].push_back(i);
        dfs(1);cout<<ans<<"\n";
    }
    return 0;
}