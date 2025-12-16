#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define _ 8005
ll T,n,m,fa[_],ans,bj[_],w[_],mx[_],mp[_];
vector<ll> son[_];
void get(ll x) {
    mp[w[x]]=1;
    for(auto y:son[x]) get(y);
}
void dfs(ll x) {
    if(x<1) {
        ll s=0;
        for(ll i=1;i<=n;i++) {
            for(ll j=0;j<=n;j++) mp[j]=0;
            get(i);
            for(ll j=0;j<=n+1;j++) if(!mp[j]) {s+=j;break;}
        }
        ll uu;
        if(w[1]==3&&w[2]==2) {
            uu++;
        }
        ans=max(ans,s);
        return ;
    }
    if(bj[x]) {
        w[x]=0;
        for(auto y:son[x]) w[x]=max(w[x],w[y]+1);
        dfs(x-1);
        return ;
    }
    for(ll i=0;i<=n;i++) w[x]=i,dfs(x-1);
}
void solve() {
    cin>>n>>m;
    ans=0;
    for(ll i=1;i<=n;i++) son[i].clear(),bj[i]=0;
    for(ll i=2;i<=n;i++) cin>>fa[i],bj[fa[i]]=1,son[fa[i]].push_back(i);
    dfs(n);
    cout<<ans<<'\n';
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--) solve();
    return 0;
}