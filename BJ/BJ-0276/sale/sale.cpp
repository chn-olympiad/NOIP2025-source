#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int c,t,n,m;
ll ans,mmax=0;
ll a[100010];
ll powm(int x,int y)
{
    ll cnt=1;
    for(int i=1;i<=y;i++)
    {
        cnt=(cnt*x)%mod;
    }
    return cnt;
}
bool cmp(int a,int b)
{
    return a>b;
}
void cal()
{
    while(t--)
    {
        ans=1;mmax=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        ans=powm(2,n)%mod;
        cout<<ans<<endl;
    }
}
void cal1()
{
    while(t--)
    {
        ans=1;mmax=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        ans=powm(2,n)%mod;
        cout<<ans<<endl;
    }
}
void cal2()
{
    while(t--)
    {
        ans=1;mmax=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            a[i]=a[i]*2;
            mmax=max(a[i],mmax);
        }
        sort(a+1,a+n+1,cmp);
        ans=powm(2,n)%mod;
        for(int i=1;i<=n;i++)
        {
            if(a[i]!=mmax&&a[i]>mmax/2)
            {
                for(int j=i+1;j<=n;j++)
                {
                    if(a[j]+a[i]<mmax)
                    {
                        ans=(ans-powm(2,n-j+1)+mod)%mod;
                        break;
                    }
                }
                if(a[i]+a[n]>=mmax)
                {
                    ans=(ans+mod-1)%mod;
                }
            }
        }
        ans%=mod;
        cout<<ans<<endl;
    }
}
void cal3()
{
    while(t--)
    {
        ans=1;mmax=0x3f3f3f3f;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            a[i]=a[i]*2;
            mmax=min(a[i],mmax);
        }
        sort(a+1,a+n+1,cmp);
        ans=powm(2,n)%mod;
        if(a[n]!=a[n-1])
        {
            for(int i=n;i>=1;i--)
            {
                if(a[i]!=mmax&&a[i]/2<mmax)
                {
                    ans=(ans-1+mod)%mod;
                    break;
                }
            }
        }
        cout<<ans<<endl;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==7||c==8||c==9||c==14||c==15)
    {
        cal2();
    }
    else if(c==18||c==16)
    {
        cal1();
    }
    else if(c==17)
    {
        cal3();
    }
    else
    {
        cal();
    }
    return 0;
}
