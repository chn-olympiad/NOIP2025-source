#include<bits/stdc++.h>//!noip@Nov29,2025:dream
using namespace std;
typedef long long ll;
vector<ll> adj[8005];
ll n,m,T,deep[8005],t[8005],ans=-1,k[365][365];
void dfs(ll u,ll f){
    deep[u]=1;
    for(int i=0;i<adj[u].size();i++){
        ll v=adj[u][i];
        if(v==f) continue;
        dfs(v,u);
        deep[u]+=deep[v];
    }
}
ll dfsss(ll u,ll f){
    ll cnt=0;
    for(int i=0;i<adj[u].size();i++){
        ll v=adj[u][i];
        if(v==f) continue;
        cnt+=dfsss(v,u);
        for(int i=0;i<=n;i++){
            k[u][i]+=k[v][i];
        }
    }
    k[u][t[u]]++;
    if(t[u]==0) cnt++;
    else{
        bool f=1;
        for(int i=0;i<=t[u];i++){
            if(k[u][i]==0){
                f=0;break;
            }
        }
        if(f==1) cnt+=t[u]+1;
    }
    return cnt;
}
void dfss(ll c){//cout<<1;
    if(c==n){
        for(int i=0;i<=n;i++) for(int j=0;j<=n;j++)k[i][j]=0;
        ans=max(ans,dfsss(1,0));
        //for(int i=1;i<=n;i++) cout<<t[i]<<" ";
        //cout<<endl;
        return ;
    }
    for(int i=0;i<=n;i++){
        t[c+1]=i;
        dfss(c+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        if(m==1){
            cout<<n+1<<endl;
            continue;
        }
        for(int i=1;i<=n;i++) adj[i].clear();
        for(int i=2;i<=n;i++){
            ll u=i,v;cin>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        dfs(1,0);
        dfss(0);
        cout<<ans<<endl;
    }

    return 0;
}
