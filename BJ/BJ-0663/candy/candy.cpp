#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,minn=1e9,ans=0;
struct candy
{
    int x,y;
}a[N];
bool cmp(candy a,candy b)
{
    return a.x<b.x;
}
bool cmp2(candy a,candy b)
{
    return a.y<b.y;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool yes=1;
    int minx=1e9,miny=1e9;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y)yes=0;
        if(a[i].x+a[i].y<minn)
        {
            minn=a[i].x+a[i].y;
            minx=a[i].x;
            miny=a[i].y;
        }
        if(a[i].x+a[i].y==minn&&a[i].x<minx)
        {
            minx=a[i].x;
            miny=a[i].y;
        }
    }
    if(yes==1)
    {
        int mmiinn=1e9+15;
        for(int i=1;i<=n;i++)mmiinn=min(mmiinn,a[i].x);
        cout<<m/mmiinn;
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    int j;
    for(int i=1;i<=n;i+=2)
    {
        int sum=a[i].x+a[i+1].x;
        if(m-sum<0)break;
        if(sum<=minn)ans+=2,m-=sum;
        else if(sum>minn)
        {
            if(a[i].x>=minx)minx=a[i].x;
            else if(a[i].x<minx)minx=a[i].x,miny=1e9+10;
            j=i-1;
            break;
        }

    }
    int sm=m/minn;
    sm*=2;
    ans+=sm;
    m%=minn;
    sort(a+1,a+j+1,cmp2);
    for(int i=1;i<=j;i++)
    {
        if(a[i].y<=m)m-=a[i].y,ans++;
    }
    if(m>=minx)ans++,m-=minx;
    cout<<ans;
    return 0;
}
