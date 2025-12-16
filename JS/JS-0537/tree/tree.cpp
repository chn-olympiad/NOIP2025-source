#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=8005;
ll t,n,m;
vector<ll> T[N];
ll sz[N],fa[N],dep[N],rd[N];
bool cmp(ll a,ll b){
    return sz[a]>sz[b];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        ll res=0;
        for(int i=1;i<=n;i++){
            T[i].clear();
        }
        memset(sz,0,sizeof(sz));
        memset(rd,0,sizeof(rd));
        scanf("%lld%lld",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%lld",&fa[i]);
            T[fa[i]].push_back(i);
            dep[i]=dep[fa[i]]+1;
            ll x=fa[i];
            while(x){
                sz[x]++;
                x=fa[x];
            }
        }
        for(int i=1;i<=n;i++){
            rd[dep[i]]=max(rd[dep[i]],sz[i]+1);
        }
        for(int i=0;i<=m;i++){
            res+=rd[i];
        }
        printf("%lld\n",res);
    }
}