#include <bits/stdc++.h>
using namespace std;
long long n,m,minsum=1e18,ans=0;
struct node
{
    long long x,y,s;
}candy[100010];
bool cmp(node a,node b)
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
        cin>>candy[i].x>>candy[i].y;
        candy[i].s=candy[i].x+candy[i].y;
        minsum=min(minsum,candy[i].s);
    }
    sort(candy+1,candy+n+1,cmp);
    for(int i=0;i<=n;i++)
    {
        long long t=0;
        m-=candy[i].x;
        t=m/minsum;
        t=t*2;
        t+=i;
        ans=max(ans,t);
    }
    cout<<ans;
    return 0;
}
