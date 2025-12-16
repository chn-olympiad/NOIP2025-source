#include<bits/stdc++.h>
using namespace std;

long long n,m;
long long sum,tp;

struct nobe
{
    long long x,y;
}a[100005],s[100005];

bool cmp(nobe a,nobe b)
{
    return a.x<b.x;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        if(x==y)tp++;
        a[i].x=x;a[i].y=y;
        s[i].x=x+y;
        s[i].y=i;
    }
    sort(s+1,s+n+1,cmp);
    sort(a+1,a+n+1,cmp);
    if(tp==n)
    {
        cout<<m/a[1].x<<"\n";
        return 0;
    }
    for(int i=1;i<=n;i++)
    {
        if((a[i].x*1.0)<=(s[1].x/2.0))
        {
            sum++;
            m-=a[i].x;
            a[i].x=a[i].y;
        }
        else break;
    }
    sort(a+1,a+n+1,cmp);
    sum+=m/s[1].x*2;
    m%=s[1].x;
    for(int i=1;i<=n;i++)
    {
        if(m>=a[i].x)
        {
            m-=a[i].x;
            sum++;
        }
        else break;
    }
    cout<<sum<<"\n";
    return 0;
}