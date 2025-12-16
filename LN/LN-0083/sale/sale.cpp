#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
struct candy
{
    int a,w,xjb;
}c[5010];
int n,c,t,m,U,ans1,ans2,m1,m2;
int quick_pow(int x,int y)
{
    int s=1;
    while(y!=0)
    {
        if(y%2==1)
            s=(s*x)%mod;
        x=(x*x)%mod;
        y>>=1;
    }
    return s;
}
void f(int x)
{
    for(int i=1;i<=n;i++)
    {
        c[i].w=x%2+1;
        c[i].xjb=c[i].a*2/c[i].w;
        x/=2;
    }
}
bool cmp(candy x,candy y)
{
    if(x.xjb>y.xjb)
        return 1;
    if(x.xjb==y.xjb&&x.a>y.a)
        return 1;
    return 0;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        memset(c,0,sizeof(c));
        ans1=0,ans2=0;
        m1=m,m2=m;
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&c[i].a);
        }
        if(m==2*n-1)
        {
            cout<<quick_pow(2,n)<<"\n";
        }
/*      U=1<<n;
        for(int i=0;i<U;i++)
        {
            f(i);
            sort(c+1,c+n+1,cmp);
            for(int j=1;j<=n;j++)
            {
                if(m1>=c[j].w)
                {
                    m1-=c[j].w;
                    ans1+=c[j].a;
                }
            }

            for(int j=1;j<=m;j++)
            {

            }
        }*/
    }
    return 0;
}
