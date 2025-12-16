#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
int n,m,a[N],b[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    int mi=1e18;
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i],&b[i]),b[i]+=a[i];
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)
        mi=min(mi,b[i]);
    int ans=(m/mi)*2,lst=m;
    for(int i=1;i<=n;i++)
    {
        lst-=a[i];
        if(lst<0) break;
        ans=max(ans,i+(lst/mi)*2);
    }
    printf("%lld\n",ans);
    return 0;
}