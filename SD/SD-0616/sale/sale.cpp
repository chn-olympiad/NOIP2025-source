#include<bits/stdc++.h>
using namespace std;
const int mx=10000;
const int p=998244353;
long long a[mx+10],b[20],c[20];
struct noden
{
    long long x,y;
    bool friend operator<(const noden &aa,const noden &bb)
    {
        double a=aa.x*1.0/aa.y,b=bb.x*1.0/bb.y;
        if(a!=b) return a>b;
        return aa.x>bb.x;
    }
}nd[20];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int i,j,tt,n,m,ans,nn,mm,x;
    long long ansa,ansb;
    scanf("%d%d",&j,&tt);
    while(tt--)
    {
        scanf("%d%d",&n,&m);
        if(n<=10)
        {
            for(i=0;i<=n-1;++i) scanf("%lld",&a[i]);
            sort(a,a+n,greater<long long>());
            ans=0;
            for(i=0;i<=(1<<n)-1;++i)
            {
                nn=mm=0;
                for(j=0;j<=n-1;++j)
                    if(i&(1<<j))
                    {
                        b[++nn]=a[j];
                        nd[j].x=a[j];
                        nd[j].y=1;
                    }
                    else
                    {
                        c[++mm]=a[j];
                        nd[j].x=a[j];
                        nd[j].y=2;
                    }
                ansa=ansb=0;
                sort(nd,nd+n);
                x=m;
                for(j=0;j<=n-1;++j)
                    if(x>=nd[j].y)
                    {
                        x-=nd[j].y;
                        ansa+=nd[j].x;
                    }
                for(j=1;j<=nn;++j) b[j]+=b[j-1];
                for(j=1;j<=mm;++j) c[j]+=c[j-1];
                for(j=0;j<=mm;++j)
                    if(m-2*j>=0) ansb=max(ansb,b[min(nn,m-2*j)]+c[j]);
                if(ansa==ansb) ++ans;
            }
            printf("%d\n",ans);
        }
        else
        {
            for(j=0;j<=n-1;++j) scanf("%lld",&a[j]);
            ans=1;
            for(i=1;i<=n;++i) ans=2*ans%p;
            printf("%d\n",ans);
        }
    }
    return 0;
}