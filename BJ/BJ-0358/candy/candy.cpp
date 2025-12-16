#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=100005;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n;
ll m,a[maxn],b[maxn],q[maxn],Min,ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    Min=INF;
    scanf("%d%lld",&n,&m);
    for(int i=1; i<=n; ++i)
    {
        scanf("%lld%lld",&a[i],&b[i]);
        Min=min(Min,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ans=m*2/Min;
    for(int i=1; i<=n; ++i)
    {
        q[i]=q[i-1]+a[i];
        ll now=i+(m-q[i])*2/Min;
        ans=max(ans,now);
    }
    //printf("min=%lld\n",Min);
    printf("%lld\n",ans);
}
/*
3 15
1 7
2 3
3 1

*/
