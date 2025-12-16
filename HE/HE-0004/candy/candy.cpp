#include<bits/stdc++.h>
using namespace std;
using llt=long long;
const llt N=200010;
llt n,m,a[N],b[N],Min=1e18,ans;vector<llt> vec;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),Min=min(Min,a[i]+b[i]);
    sort(a+1,a+1+n);
    for(int i=0;i<=n;i++) {m-=a[i];if(m<0) break;ans=max((m/Min)*2+i,ans);}
    printf("%lld\n",ans);
    return 0;
}