#include<bits/stdc++.h>
using namespace std;
int const N=3e5+10;
int n;
long long m,ans,xh1,xh2;
struct node
{
    long long p,xh;
}a[N];
bool cmp(node x,node y)
{
    if(x.p==y.p)return x.xh>y.xh;
    return x.p<y.p;
}
int main()
{
    freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        int x,y;
        scanf("%d%d",&x,&y);
        a[i].p=x*2;
        a[i].xh=1;
        a[i+n].p=x+y;
        a[i+n].xh=2;
    }
    sort(a+1,a+1+2*n,cmp);
    for(int i=1;i<=2*n;i++)
    {
        if(a[i].xh==1&&m>=a[i].p/2)
        {
            m=m-a[i].p/2;
            ans++;
  //          printf("%lld ",a[i].p);
            xh1=i;
        }
        if(a[i].xh==2&&m>=a[i].p)
        {
            long long k=m/a[i].p;
            ans=ans+k*2;
            m=m-a[i].p*k;
            xh2=i;
        }
        if(a[i].xh==2&&xh2==0)xh2=i;
    }
    //if(a[xh1].p/2+m<=a[xh2].p)ans++;
    for(int i=xh1;i>=1;i--)
    {
        if(a[i].xh==2)continue;
        if(a[i].p/2+m>=a[xh2].p)
        {
            m=m+a[i].p/2-a[xh2].p;
            ans++;
        }
    }
    printf("%lld",ans);
 //   printf("%lld %lld %lld",m,a[xh1].p,a[xh2].p);
    return 0;
}
/*
2 6
2 10
1 4
xh , l love you
*/
