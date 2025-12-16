#include<bits/stdc++.h>
#define int long long
using namespace std;
struct candy
{
    int x,y;
}a[100010];
int n,m,minv=2e9+10,mini;
bool cmp(candy p,candy q)
{
    return p.x<q.x;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++)
        scanf("%d%d",&a[i].x,&a[i].y);
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++)
    {
        if(a[i].x+a[i].y<minv)
        {
            minv=a[i].x+a[i].y;
            mini=i;
        }
    }
    int i=0,s=m-m/minv*minv,ans=m/minv*2;
    while(i<n&&s>=a[i].x)
    {
        s-=a[i].x;
        ++ans;
        ++i;
    }
    while(i<n)
    {
        int t=0;
        s+=minv;
        while(i<n&&s>=a[i].x)
        {
            s-=a[i].x;
            ++t;
            ++i;
        }
        if(t<2)break;
        ans=ans-2+t;
    }
    printf("%d\n",ans);
    return 0;
}
