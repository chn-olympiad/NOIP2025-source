#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace awa
{
    const int N=1e5;

    int n;ll m,k=0x3f3f3f3f3f3f3f3f,ans,a[N+5];

    inline void qwq()
    {
        cin>>n>>m;ll x,y;
        for(int i=1;i<=n;++i)
            cin>>x>>y,a[i]=x,k=min(k,x+y);
        sort(a+1,a+n+1);
        for(int i=0;i<=n&&m>=a[i];++i)
            m-=a[i],ans=max(ans,i+((m/k)<<1));
        cout<<ans<<'\n';
    }
}
signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    return awa::qwq(),0;
}