#include<bits/stdc++.h>
using namespace std;
const long long N=5005;
const long long p=998244353;
const long long inf=1e18;
long long a[N];
long long ksm(long long x,long long y)
{
    long long s=1;
    x%=p;
    while(y)
    {
        if(y&1)
        {
            s*=x;
            s%=p;
        }
        x*=x;
        x%=p;
        y>>=1;
    }
    return s;
}
long long ans=0,f[2*N],n,m,v[N];
struct node
{
    long long v,id;
    double w;
}e[N];
bool cmp(node x,node y)
{
    if(x.w!=y.w)
    return x.w>y.w;
    if(x.v!=y.v)
    return x.v>y.v;
    return x.id<y.id;
}
void cv(long long c)
{
    long long i=0;
    if(c==n+1)
    {
        long long mx=0,j;
        for(i=1;i<=m;i++) f[i]=0;
        for(i=1;i<=n;i++)
        {
            for(j=m;j>=v[i];j--)
            {
                f[j]=max(f[j],f[j-v[i]]+a[i]);
                mx=max(mx,f[j]);
            }
        }
        for(i=1;i<=n;i++)
        {
            e[i]={a[i],i,a[i]*1.0/v[i]};
            // cerr<<v[i]<<" ";
        }
        // cerr<<":"<<mx<<"\n";
        sort(e+1,e+n+1,cmp);
        long long now=m,sum=0;
        for(i=1;i<=n;i++)
        {
            if(now>=v[e[i].id])
            {
                now-=v[e[i].id];
                sum+=e[i].v;
            }
        }
        if(sum==mx) ans++;
        return ;
    }
    for(i=1;i<=2;i++)
    {
        v[c]=i;
        cv(c+1);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long i,j,k,l,r,x,y,s=0,o,c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c==18)
        {
            cout<<ksm(2,n)<<"\n";
            return 0;
        }
        if(n<=10)
        {
            ans=0;
            cv(1);
            cout<<ans<<'\n';
            continue;
        }
        if(m==1||m==2*n-1)
        {
            cout<<ksm(2,n)<<"\n";
            continue;
        }
        if(m==2*n-2)
        {
            if(n==1)
            {
                cout<<0<<"\n";
                continue;
            }
            long long mid=(a[1]>a[2]?2:1),mdd=(a[1]<a[2]?2:1);
            for(i=3;i<=n;i++)
            {
                if(a[i]<=a[mid])
                {
                    mdd=mid;
                    mid=i;
                }
                else if(a[i]<a[mdd])
                {
                    mdd=i;
                }
            }
            s=ksm(2,n);
            for(i=1;i<=n;i++)
            {
                long long mx=(i==mid?a[mdd]:a[mid]);
                if(a[i]<mx&&a[i]>mx/2.0)
                {
                    s--;
                    s+=p;
                    s%=p;
                }
            }
            cout<<s<<"\n";
            continue;
        }
        if(m==2)
        {
            sort(a+1,a+n+1,greater<long long>());
            s=ksm(2,n);
            for(i=2;i<=n;i++)
            {
                if(a[1]<a[i]*2)
                {
                    s-=ksm(2,n-i);
                    s+=p;
                    s%=p;
                }
            }
            cout<<s<<"\n";
        }
    }
    return 0;
}