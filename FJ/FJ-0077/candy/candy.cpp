#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define N 100006
using namespace std;
int n,m,minn=1e18,ans;
struct Node {int x,y;} a[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i].x,&a[i].y),minn=min(minn,a[i].x+a[i].y);
    ans=m/minn*2;
    sort(a+1,a+1+n,[](Node x,Node y) {return x.x<y.x;});
    for(int i=1,sum=0;i<=n;i++)
    {
        sum+=a[i].x;
        if(sum<=m)ans=max(ans,(m-sum)/minn*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}
