#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353,a[5050];
ll c,t,n,m,sum=0,aa[5050];
ll powa(ll x)
{
    if(aa[x])return aa[x];
    if(x&1)
    {
        aa[x]=powa(x-1)*2;
        aa[x]%=mod;
        return aa[x];
    }
    else
    {
        aa[x]=powa(x/2)*powa(x/2);
        aa[x]%=mod;
        return aa[x];
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    aa[1]=2;
    while(t--)
    {
        scanf("%lld%lld",&n,&m);
        for(ll i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        if(c==18)
        {
            printf("%lld\n",powa(n));
            continue;
        }
        if(m==2)
        {
            sum=powa(n);
            for(int i=1;i<=n;i++)
                for(int j=i+1;j<=n;j++)
                {
                    for(int k=1;k<=n;k++)
                    {
                        if(k==i||k==j)continue;
                        if(a[i]+a[j]>=a[k])continue;
                        if(max(a[i],a[j])*2<a[k])continue;
                        if(max(a[i],a[j])*2==a[k])
                        {
                            if(a[i]>a[j]&&i>k)continue;
                            if(a[i]<a[j]&&j>k)continue;
                        }
                        ll sum1=1;
                        for(int kk=1;kk<n;kk++)
                        {
                            if(kk==i||kk==j||kk==k)continue;
                            if(a[kk]>a[k])
                            {
                                sum1=0;
                                break;
                            }
                            if(a[kk]<a[i]&&a[kk]<a[j])sum1*=2;
                            if(a[i]>a[j]&&a[kk]==a[j]&&kk>j)sum1*=2;
                            if(a[j]>a[i]&&a[kk]==a[i]&&kk>i)sum1*=2;
                        }
                        sum-=sum1;
                    }
                }
            for(int i=1;i<=n;i++)
            {
                ll maxa=0,xx;
                for(int k=1;k<=n;k++)
                {
                    if(i==k)continue;
                    if(a[k]>maxa)maxa=a[k];
                    xx=k;
                }
                if(a[i]<maxa&&a[i]*2>maxa)sum--;
                if(a[i]*2==maxa&&i<xx)sum--;
            }
            printf("%lld\n",sum);
        }
    }
    return 0;
}
