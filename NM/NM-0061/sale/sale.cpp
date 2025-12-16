#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll ans=1;
const ll MOd=998244353;
int c,t,n,m,a[50005];
void clear()
{
    ans=1;
    memset(a,0,sizeof(a));
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //-----我求你了别忘删注释-------
    scanf("%d%d",&c,&t);
    for(int ii=1;ii<=t;ii++)
    {
        clear();
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        if(m==2)
        {
            for(int i=3;i<=n;i++)
            {
                ans*=2;
                ans%=MOd;
            }
        sort(a+1,a+1+n);
        if(a[n-2]<=a[n-1]/2) {ans*=2;ans%=MOd;}
        if(a[n-1]<=a[n]/2) {ans*=2;ans%=MOd;}
        printf("%lld\n",ans);
        }
        for(int i=1;i<=n;i++)
        {
            ans*=2;
            ans%=MOd;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
//      梦着啥写啥 5分 不能再多了
//      10分钟搞定
