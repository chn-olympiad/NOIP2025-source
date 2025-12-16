#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=110000;
const ll INF=1e18;
int n;
ll m;
int a[N],b[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    ll x=INF;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i],&b[i]);
        x=min(x,0ll+a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ll ans=0;
    ll sum=0;
    for(int i=0;i<=n;i++){
        sum+=a[i];
        if(sum<=m)
            ans=max(ans,i+2*((m-sum)/x));
    }
    printf("%lld",ans);
    return 0;
}