#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
const ll INF=1LL<<60;
ll t;
ll n,m;
vector<ll> g[N];
ll mx[N];
bool vis[N];
void init(){
    memset(mx,0,sizeof(mx));
    for(int i=0;i<=n;i++){
        g[i].clear();
    }
}
ll calc(){
    ll ans=0;
    for(int i=1;i<=n;i++){
        if(g[i].empty()){
            if(mx[i]==0)ans+=1;
        }else{
            ans+=mx[i]+1;
        }
    }
    return ans;
}
void dfs(ll now){
    ll t=1;
    for(int i:g[now]){
        if(t!=1)mx[i]=mx[now];
        dfs(i);
        t++;
        if(now==1){
            mx[now]=max(mx[now],mx[i]+1);
        }else{
            mx[now]=mx[i]+1;
        }
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);cout.tie(nullptr);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        init();
        cin>>n>>m;
        for(int x,i=2;i<=n;i++){
            cin>>x;
            g[x].push_back(i);
        }
        dfs(1);
        cout<<calc()<<endl;
    }
    return 0;
}
