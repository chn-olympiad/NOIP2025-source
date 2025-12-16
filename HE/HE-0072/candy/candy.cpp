#include<bits/stdc++.h>
using namespace std;
struct jade
{
    long long x,y,id;
}a[100010];
struct seek
{
    long long x,id;
}d[100010];
bool cmp(jade x,jade y)
{
    if(x.x+x.y==y.x+y.y)
    {
        return x.y<y.y;
    }
    return x.x+x.y<y.x+y.y;
}
int main()
{
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(long long i=1;i<=n;i++)
    {
        long long x,y;
        cin>>x>>y;
        a[i].x=x;
        a[i].y=y;
        a[i].id=i;
        d[i].x=x;
        d[i].id=i;
    }
    sort(a+1,a+1+n,cmp);
    long long ans=0;
    long long now=(a[1].x+a[1].y)/2;
    long long maxx=0;
    for(long long i=1;i<=n;i++)
    {
        if(d[i].id!=a[1].id&&d[i].x<=now&&m>=d[i].x)
        {
            ans++;
            maxx=max(maxx,d[i].x);
            m-=d[i].x;
        }
    }
    ans+=m/(a[1].x+a[1].y)*2;
    m%=(a[1].x+a[1].y);
    if(m+maxx>=a[1].x+a[1].y)
    {
        ans++;
        m+=maxx;
        m-=a[1].x+a[1].y;
    }
    if(m>=a[1].x)
    {
        ans++;
    }
    cout<<ans;
    return 0;
}

