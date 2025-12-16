#include <iostream>
#include <cstring>
using namespace std;
typedef long long ll;
const ll N=3005, INF=0x3f3f3f3f3f3f3f3f;
ll n, q, a[N], f[N][N], pre[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(ll i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    memset(f,0xf3,sizeof(f));
    for(ll i=1;i<=n;i++)
        for(ll j=i;j<=n;j++)
            for(ll k=i;k<=j;k++)
                f[k][j-i+1]=max(f[k][j-i+1],pre[j]-pre[i-1]);
    scanf("%lld",&q);
    while(q--){
        ll l, r, ans=0;
        scanf("%lld%lld",&l,&r);
        for(ll i=1;i<=n;i++){
            ll maxn=-INF;
            for(ll j=l;j<=r;j++) maxn=max(maxn,f[i][j]);
            ans^=maxn*i;
        }
        printf("%llu\n",ans);
    }
    return 0;
}
//AFOed on Nov29,2025