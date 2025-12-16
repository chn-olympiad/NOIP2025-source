#include<bits/stdc++.h>
using namespace std;
const long long md=998244353;
long long pw[5005];
long long fac[5005],inv[5005];
inline long long ksm(long long a,long long b)
{
    long long s=1,t=a;
    while(b)
    {
        if(b&1)
        {
            s=s*t%md;
        }
        t=t*t%md;
        b>>=1;
    }
    return s;
}
inline long long C(int n,int m)
{
    if((n<m)||(n<0)||(m<0))
    {
        return 0;
    }
    return fac[n]*inv[m]%md*inv[n-m]%md;
}

int c,t,n,m;
int a[5005];
int main ()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=inv[0]=1;
    for(int i=1;i<=5000;i++)
    {
        fac[i]=fac[i-1]*i%md;
        inv[i]=ksm(fac[i],md-2);
    }
    pw[0]=1;
    for(int i=1;i<=5000;i++)
    {
        pw[i]=pw[i-1]*2%md;
    }

    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        sort(a+1,a+n+1);
        long long ans=ksm(2,n);
        for(int i=n;i>=1;i--)
        {
            int pos=0;
            for(int j=i-1;j>=1;j--)
            {
                if(a[j]*2<=a[i])
                {
                    break;
                }
                while((pos+1<j)&&(a[pos+1]+a[j]<a[i]))
                {
                    pos++;
                }
                while(pos>=j)
                {
                    pos--;
                }
                if((pos==0)&&(a[j]==a[i]))
                {
                    continue;
                }
                ans=(ans-C(n-j-1,m-2-(n-i))*pw[pos]%md+md)%md;
            }
        }
        printf("%lld\n",ans);
    }
}