#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+5,inf=1e18;
ll n,m,a[N],b[N],minn,ans,sum;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    // freopen("candy7.in","r",stdin);
    // freopen("candy7.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(ll i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
    minn=inf;
    for(ll i=1;i<=n;i++) minn=min(minn,a[i]+b[i]);
    sort(a+1,a+n+1);
    for(ll i=0;i<=n;i++){
        sum+=a[i];
        if(sum<=m) ans=max(ans,(m-sum)/minn*2ll+i);
    }
    printf("%lld\n",ans);
    return 0;}





