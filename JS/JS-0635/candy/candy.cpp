#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
struct node
{
    long long x,y,id;
}a[maxn];
bool cmp(node aa,node b)
{
    return aa.x<b.x;
}
long long n,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long minx=2e18+7,mnid=0;
    cin>>n>>m;
    m*=2;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].x*=2;
        a[i].y*=2;
        a[i].id=i;
        if(a[i].x+a[i].y<minx || (a[i].x+a[i].y==minx && a[i].x<=a[mnid].x))
        {
            minx=a[i].x+a[i].y;
            mnid=i;
        }
    }

    if(a[mnid].y>=a[mnid].x)
    {
        n++;
        a[n].x=a[mnid].y;
        a[n].y=a[mnid].y;
        a[n].id=n;
    }
    a[n+1].x=minx/2;
    a[n+1].y=minx/2;
    a[n+1].id=n+1;
    sort(a+1,a+n+2,cmp);
    long long ans=0;
    for(int i=1;i<=n+1;i++)
    {
        if(a[i].id==n+1)
        {
            if(m>=2*a[i].x)
            {
                ans+=((m/(2*a[i].x))*2);
                m=(m%(2*a[i].x));
            }
        }
        else
        {
            if(m>=a[i].x)
            {
                ans++;
                m-=a[i].x;
            }
        }
    }
    cout<<ans;
    return 0;
}
