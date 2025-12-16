#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f3f3f3f

using namespace std;

const int N=1e5+10;
int n;
ll m,f[N],ans,smin=INF,sum;
struct node{
    ll x,y;
} a[N];
bool cmp_(node a,node b)
{
    if(a.x==b.x) return a.y<b.y;
    return a.x<b.x;
}
bool cmp(node a,node b)
{
    return a.y<b.y;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;++i) scanf("%d%d",&a[i].x,&a[i].y),smin=min(smin,a[i].x+a[i].y);
    sort(a+1,a+1+n,cmp_);
    for(int i=1;i<=n;++i)
    {
        if(a[i].x*2>smin) break;
        ++ans;
        m-=a[i].x;
    }
    sum=ans;
    ans+=m/smin*2;
    m%=smin;
    if(sum>=1)
    {
        sort(a+1,a+sum,cmp);
    for(int i=1;i<sum;++i)
        if(a[i].y<=m)
        {
            ++ans;
            m-=a[i].y;
            if(a[i].x<=m) ++ans,m-=a[i].x,--i;
        }
    for(int i=sum;i<=n;++i)
        if(a[i].x<=m) ++ans,m-=a[i].x;
    }
    printf("%lld",ans);
    return 0;
}
