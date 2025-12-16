#include<bits/stdc++.h>
using namespace std;
const long long inf=0x7fffffffffffffff;
struct node
{
    long long x,y,z;
    bool f;
}a[100010];
long long z[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,minn=inf,ans=0;
    scanf("%d%lld",&n,&m);
    for (int i=0;i<n;++i)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].z=a[i].x+a[i].y;
        if (a[i].z<minn)
            minn=a[i].z;
    }
    const long long mid=minn>>1;
    sort(a,a+n,[](node a,node b){return a.x<b.x;});
    for (int i=0;i<n;++i)
        if (a[i].x<=mid)
            ans++,m-=a[i].x,a[i].f=true;
        else
            break;
    ans+=(m/minn)<<1;
    m=(m%minn+minn)%minn;
    for (int i=0;i<n;++i)
        if (a[i].f)
            z[i]=a[i].y;
        else
            z[i]=a[i].x;
    sort(z,z+n);
    for (int i=0;i<n;++i)
        if (z[i]<=m)
            ans++,m-=z[i];
        else
            break;
    printf("%lld",ans);
    return 0;
}