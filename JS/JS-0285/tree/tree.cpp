#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,f,ans,v[11];
vector<ll>e[11];
bitset<11>vis[11];
ll dp(ll node){
    ll res=0;
    vis[node][v[node]]=1;
    for(auto i:e[node]){
        res+=dp(i);
        vis[node]|=vis[i];
    }
    for(int i=0;;i++) if(vis[node][i]!=1){res+=i;break;}
    return res;
}
void dfs(ll dep){
    if(dep>n){
        for(int i=0;i<=n;i++) vis[i].reset();
        ans=max(ans,dp(1));
        return;
    }
    for(int i=0;i<=n;i++){v[dep]=i;dfs(dep+1);}
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(int i=0;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++){scanf("%lld",&f);e[f].push_back(i);}
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}