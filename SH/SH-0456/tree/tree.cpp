#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
ll fa[100005];
vector<ll> g[100005];
ll mp[15][15];
ll mx;
ll a[15];
ll dfs2(ll u){
    ll cnt=0;
    mp[u][a[u]]=1;
    for(auto v:g[u]){
        cnt+=dfs2(v);
        for(ll i=0;i<=n+1;i++){
            mp[u][i]|=mp[v][i];
        }
    }
    ll t=0;
    for(ll i=0;i<=n+1;i++){
        if(mp[u][i]==0){
            t=i;
            break;
        }
    }
    return cnt+t;
}
void dfs(ll dep){
    if(dep==n+1){
        for(ll i=1;i<=n;i++){
            for(ll j=0;j<=n+1;j++){
                mp[i][j]=0;
            }
        }
        mx=max(mx,dfs2(1));
        return;
    }
    for(ll i=0;i<=n;i++){
        a[dep]=i;
        dfs(dep+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ll t;
    cin>>t;
    while(t--){
        mx=0;
        cin>>n>>m;
        for(ll i=2;i<=n;i++){
            cin>>fa[i];
            g[fa[i]].push_back(i);
        }
        if(m<=2){
            ll ans=0,mx=0;
            for(ll i=2;i<=n;i++){
                if(fa[i]==1){
                    if(g[i].size())ans++;
                    ans+=g[i].size()+1;
                    mx=max(mx,(ll)g[i].size()+1);
                }
            }
            cout<<ans+mx+1<<endl;
            for(ll i=1;i<=n;i++){
                g[i].clear();
            }
            continue;
        }
        dfs(1);
        cout<<mx<<endl;
        for(ll i=1;i<=n;i++){
            g[i].clear();
        }
    }
}