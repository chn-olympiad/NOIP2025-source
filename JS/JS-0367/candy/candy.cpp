#include <bits/stdc++.h>
#define int long long
const int N=1e5+5;
using namespace std;
int n,m;
int ans=0;
struct node{
    int x,y;
}a[N];
bool cmp(node u,node v){return u.x<v.x;}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    int t=2e9+5;
    for(int i=1;i<=n;++i)
    {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        t=min(t,a[i].x+a[i].y);
    }
    a[0].x=0;
    sort(a+1,a+n+1,cmp);
    int s=0,ans=0;
    for(int i=0;i<=n;++i)
    {
        s+=a[i].x;
        if(m<s) break;
        ans=max(ans,(m-s)/t*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}