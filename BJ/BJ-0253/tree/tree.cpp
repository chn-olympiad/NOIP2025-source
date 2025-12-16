#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr ll maxn=8005;
ll n,m,fa[maxn];
namespace cod1{
    vector<ll> G[maxn];
    ll num[maxn],ans;
    bool vis[maxn];
    void init(){
        for(int i=0;i<=n+1;i++){
            num[i]=vis[i]=0;
            G[i].clear();
        }
        ans=0;
        for(int i=2;i<=n;i++){
            G[fa[i]].push_back(i);
        }
    }
    void dfs(ll x){
        //cerr<<x<<" ";
        vis[num[x]]=true;
        for(auto v:G[x]){
            dfs(v);
        }
    }
    ll getsum(){
        ll ret=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                vis[j]=false;
            }
            dfs(i);
            for(int j=0;j<=n+1;j++){
                if(vis[j]==false){
                    ret+=1ll*j;
                    break;
                }
            }
        }
        return ret;
    }
    void dfss(ll dep){
        if(dep>n){
            ans=max(ans,getsum());
            return;
        }
        for(int i=0;i<=n;i++){
            num[dep]=i;
            dfss(dep+1);
        }
    }
    void work(){
        init();
        dfss(1);
        cout<<ans<<"\n";
    }
}
namespace cod2{
    void work(){

    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll Test;
    cin>>Test;
    while(Test--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
        }
        //if(m==2)cod2::work();
        /*else*/ cod1::work();
    }
    return 0;
}