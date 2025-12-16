#include<bits/stdc++.h>
using namespace std;
const int maxn=10005;
long long n,m;
long long zx;
long long x[maxn],y[maxn],z[maxn],a[maxn];
bool flag=false,cnt=false;
int sx(int a,int b)
{
    if(a<=b) return a;
    else return b;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        zx=x[1],z[i]=x[i]+y[i],a[i]=x[i];
        if(x[i]!=y[i]) flag=true;
        if(x[i]<y[i]) cnt=true;
    }
    long long zxh=z[1];
    sort(a+1,a+1+n);
    if(n==1)
    {
        long long ans=m/(x[1]+y[1]);
        long long k=m-ans*(x[1]+y[1]);
        if(k>=x[1]) cout<<ans*2+1<<endl;
        else cout<<ans*2<<endl;
    }
    else if(n==2)
    {
        long long p=sx(x[1]+y[1],x[2]+y[2]);
        long long h=sx(x[1],x[2]);
        if(m%p==0) cout<<2*(m/p)<<endl;
        else if(m%p<h) cout<<2*(m/p)<<endl;
        else if(m%p>=h&&m%p<x[1]+x[2]) cout<<2*(m/p)+1<<endl;
        else cout<<2*(m/p)+2<<endl;
    }
    else
    {
        if(flag==false)
        {
            for(int i=1;i<=n;i++)
            {
                if(x[i]<zx) zx=x[i];
            }
            cout<<m/zx<<endl;
        }
        else
        {
            for(int i=1;i<=n;i++) zxh=sx(zxh,z[i]);
            for(int i=1;i<=n;i++) zxh=sx(zxh,z[i]);
            if(m%zxh==0) cout<<2*(m/zxh)<<endl;
            else
            {
                long long j=m%zxh,sum=0;
                for(int i=1;i<=n;i++)
                {
                    sum+=a[i];
                    if(sum>j)
                    {
                        if(m<10000)
                        {
                             cout<<2*(m/zxh)+i-1<<endl;
                             break;
                        }
                        else
                        {
                            cout<<2*(m/zxh)+i+1<<endl;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
