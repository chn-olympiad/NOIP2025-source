#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace awa
{
    const int N=1e5;

    int n;ll m,ans,f[N+5];

    inline void qwq()
    {
        cin>>n>>m;ll x,y;
        memset(f,-1,sizeof(f)),f[0]=0;
        for(int i=1;i<=n;++i)
        {
            cin>>x>>y;
            for(int i=0;i+x+y<=m;++i)
                if(~f[i]) f[i+x+y]=max(f[i+x+y],f[i]+2);
            for(int i=m-x;i>=0;--i)
                if(~f[i]) f[i+x]=max(f[i+x],f[i]+1);
        }for(int i=m;~i;--i) ans=max(ans,f[i]);
        cout<<ans<<'\n';
    }
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.ans","w",stdout);
    return awa::qwq(),0;
}