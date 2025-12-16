#include <bits/stdc++.h>
using namespace std;
struct node
{
    int x,y;
}a[100005];
node b[100005];
bool vis[100005];
bool cmp1(node x,node y)
{
    return x.x<y.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,mn=2e9,id=0;
    long long m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i].x,&a[i].y);
        if(a[i].x+a[i].y<mn)
        {
            mn=a[i].x+a[i].y;
            id=i;
        }
    }
    long long ans=0;
    int cnt=0;
    for(int i=1;i<=n;i++)
        if(a[i].x<=mn/2&&i!=id)
            b[++cnt]={a[i].x,i};
    sort(b+1,b+cnt+1,cmp1);
    for(int i=1;i<=cnt;i++)
    {
        if(b[i].x>m)
            break;
        m-=b[i].x;
        vis[b[i].y]=1;
        ans++;
    }
    ans+=2*(m/mn);
    m%=mn;
    cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(!vis[i])
            b[++cnt]={a[i].x,i};
        else
            b[++cnt]={a[i].y,i};
    }
    sort(b+1,b+cnt+1,cmp1);
    for(int i=1;i<=cnt;i++)
    {
        if(b[i].x>m)
            break;
        m-=b[i].x;
        ans++;
    }
    printf("%lld\n",ans);
    return 0;
}
