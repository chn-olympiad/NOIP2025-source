#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,T,ans;
ll pa[20009],numson[20009];
ll son[8009][8009],ns[8009];
ll val[20009];
void dfs(ll a){
    ll flag=0;
    if(ns[a]==0){
        numson[pa[a]]++;
        if(pa[a]==1){
            val[a]=0;
            return;
        }
        else if(numson[pa[a]]==1){
            val[a]=1;
            return;
        }
        else {
            val[a]=0;
            return;
        }
    }
    else
    for(ll i=1;i<=ns[a];++i){
        dfs(son[a][i]);
        numson[a]+=numson[son[a][i]]+1;
        if(ns[son[a][i]]==0){
            flag++;
            continue;
        }
        else val[a]=max(val[a],val[son[a][i]]);
    }
    val[a]=val[a]+flag;
    val[a]++;
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(ll i=2;i<=n;++i){
            scanf("%lld",&pa[i]);
            ns[pa[i]]++;
            son[pa[i]][ns[pa[i]]]=i;
        }
        dfs(1);
        for(int i=1;i<=n;++i){
            ans+=val[i];
            //cout<<val[i]<<" ";
        }
        printf("%lld\n",ans);
        memset(val,0,sizeof(val));
        memset(son,0,sizeof(son));
        memset(ns,0,sizeof(ns));
        memset(pa,0,sizeof(pa));
        memset(numson,0,sizeof(numson));
    }
    return 0;
}
