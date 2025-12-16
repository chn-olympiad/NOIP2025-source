#include<bits/stdc++.h>
#define DEBUG
#ifdef DEBUG
#define perr(...) fprintf(stderr,__VA_ARGS__)
#else
#define perr(...) void(0)
#endif
using namespace std;
typedef long long ll;
typedef __int128 i128;
const int mn=1e5+5;
int n;
ll m;
ll a[mn];
ll b[mn];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        ll x,y;
        scanf("%lld %lld",&x,&y);
        a[i]=x;
        b[i]=x+y;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    ll ans=m/b[1]*2;
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    for(int i=1;i<=n;i++)
    {
        if(m<a[i])break;
        ans=max(ans,i+(m-a[i])/b[1]*2);
    }
    printf("%d\n",ans);
}