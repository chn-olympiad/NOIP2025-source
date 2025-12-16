#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;

int n,m;

struct node{
    int x,y,s;
}a[N];

bool cmp(node a,node b)
{
    return a.x<b.x;
}

signed main()
{
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);
    scanf("%lld %lld",&n,&m);

    for (int i=1;i<=n;i++) scanf("%lld %lld",&a[i].x,&a[i].y);
    for (int i=1;i<=n;i++) a[i].s=a[i].x+a[i].y;
    int min_s=1e10;
    for (int i=1;i<=n;i++) min_s=min(min_s,a[i].s);
    int ans=0;
    for (int i=1;i<=n;i++) if (2*a[i].x<min_s && m-a[i].x>=0){ans++;m-=a[i].x;swap(a[i].x,a[i].y);}
    ans+=(m/min_s)*2;
    m%=min_s;
    sort(a+1,a+n+1,cmp);
    for (int i=1;i<=n;i++) if (m-a[i].x>=0){m-=a[i].x;ans++;}
    printf("%lld",ans);

    return 0;
}