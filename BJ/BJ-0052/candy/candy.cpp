#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N=100005, INF=0x3f3f3f3f3f3f3f3f;
ll n, m, x[N], y[N], ans=0, t;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(ll i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        y[i]+=x[i];
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    t=m/y[1], ans+=t*2, m-=t*y[1];
    for(ll i=1;i<=n;i++){
        if(x[i]<=m) m-=x[i], ans++;
        else if(x[i]+x[i+1]<y[1]) m+=y[1]-x[i]-x[i+1], i++;
    }
    return printf("%lld",ans)&0;
}