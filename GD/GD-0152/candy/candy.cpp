#include<bits/stdc++.h>
using namespace std;
int n,res=2e9+1,a[100001];
long long m,ans;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1,y;i<=n;i++)
    {
        scanf("%d%d",&a[i],&y);
        res=min(res,a[i]+y);
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++)
    {
        m-=a[i];
        ans=max(ans,(m/res<<1)+i);
    }
    printf("%lld\n",ans);
    return 0;
}