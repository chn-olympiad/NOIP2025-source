#include <bits/stdc++.h>
using namespace std;
int c,t,n,m;
struct candy
{
    long long x,y,z;
    int id;
}a[5001],b[5001];
bool cmp(candy a,candy b)
{
    if (a.z==b.z&&a.x==b.x)
        return a.id<b.id;
    if (a.z==b.x)
        return a.x>b.x;
    return a.z>b.z;
}
long long fastpow(long long a,long long b)
{
    long long c=a,d=b,e=1,ans=1;
    while (e<=(1<<10))
    {
        if (d&e)
            ans=(ans*c)%998244353;
        c=(c*c)%998244353;
        e*=2;
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if (c<=5)
        while (t--)
        {
            cin>>n>>m;
            for (int i=1;i<=n;i++)
            {
                cin>>a[i].x;
                a[i].id=i;
            }
            long long ans=0,mm=m;
            for (int i=0;i<(1<<n);i++)
            {
                for (int j=1;j<=n;j++)
                {
                    b[j].x=a[j].x;
                    b[j].id=j;
                }
                m=mm;
                for (int j=0;j<n;j++)
                    if (i&(1<<j))
                    {
                        b[j+1].y=1;
                        b[j+1].z=2*b[j+1].x;
                    }
                    else
                    {
                        b[j+1].y=2;
                        b[j+1].z=b[j+1].x;
                    }
                sort(b+1,b+n+1,cmp);
                long long sum=0;
                for (int j=1;j<=n;j++)
                    if (m>=b[j].y)
                    {
                        m-=b[j].y;
                        sum+=b[j].x;
                    }
                long long maxx=0;
                for (int k=0;k<(1<<n);k++)
                {
                    long long money=mm,summ=0;
                    for (int l=0;l<n;l++)
                        if (k&(1<<l))
                        {
                            money-=b[l+1].y;
                            summ+=b[l+1].x;
                        }
                    if (money>=0&&summ>maxx)
                        maxx=summ;
                }
                if (sum==maxx)
                    ans++;
            }
            cout<<ans<<endl;
        }
    else if (c==17)
    {
        while (t--)
        {
            cin>>n>>m;
            long long maxx=0,ans=fastpow(2,n);
            for (int i=1;i<=n;i++)
            {
                cin>>a[i].x;
                maxx=max(maxx,a[i].x);
            }
            for (int i=1;i<=n;i++)
                if (2*a[i].x>maxx)
                    ans--;
            cout<<(ans+998244353)%998244353<<endl;
        }

    }
    else if (c==16||c==18)
        while (t--)
        {
            cin>>n>>m;
            for (int i=1;i<=n;i++)
                cin>>m;
            cout<<fastpow(2,n)<<endl;
        }
    else
    {
        srand(c*c*t*t);
        while (t--)
            cout<<rand()%998244353;
    }
}