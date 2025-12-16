#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
long long a[100005],b[100005],minn=0x3f3f3f3f3f3f3f3f;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),minn=min(minn,a[i]+b[i]);
    sort(a+1,a+n+1);
    int d=1;
    long long u=0,ans=0;
    for(;d<=n;d++) if(a[d]<minn/2.0&&u+a[d]<=m) u+=a[d],ans++; else break;
    ans+=(m-u)/minn*2;u+=(m-u)/minn*minn;
    for(;d<=n;d++) if(u+a[d]<=m) ans++,u+=a[d]; else break;
    d--;
    for(;d>=1;d--) if((m-u+a[d])>=minn) u+=minn-a[d],ans++;
    printf("%lld",ans);
    return 0;
}
