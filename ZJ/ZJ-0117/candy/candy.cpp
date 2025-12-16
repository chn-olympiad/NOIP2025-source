#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ms(x,y) memset(x,y,sizeof(x))
const int M=114514;
int n;
ll m,a[M];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    ll minn=3e9;
    for(int i=1;i<=n;i++)
    {
        ll x,y;
        scanf("%lld%lld",&x,&y);
        a[i]=x,minn=min(minn,x+y);
    }
    sort(a+1,a+1+n);
    ll ans=0;
    for(int i=0;i<=n;i++)
    {
        m-=a[i];
        ans=max(ans,i+m/minn*2);
    }
    cout<<ans;
    return 0;
}