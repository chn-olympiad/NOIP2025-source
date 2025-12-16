#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N=8005;
ll T, n, m, sz[N], f[N], sum=0, k, ans=0;
vector<ll> edge[N];
void dfs(ll u){
    sz[u]=1;
    for(ll v:edge[u]){
        dfs(v);
        sz[u]+=sz[v];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(ll i=1;i<=n;i++){
            sz[i]=f[i]=0;
            edge[i].clear();
        }
        ans=0;
        for(ll v=2;v<=n;v++){
            ll u;
            scanf("%lld",&u);
            edge[u].push_back(v);
        }
        dfs(1);
        if(m<=2){
            ll ans=0, maxn=0;
            for(ll v:edge[1]){
                ans+=sz[v], maxn=max(maxn,sz[v]);
                if(sz[v]>1) ans++;
            }
            printf("%lld\n",ans+maxn+1);
            continue;
        }
        printf("%lld\n",ans);
    }
    return 0;
}