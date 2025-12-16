#include<bits/stdc++.h>
using namespace std;
namespace SOLUTION{
    constexpr int maxn=1e5+3;typedef long long ll;
    int a[maxn];
    inline int Main(){int n,minn=0x7fffffff;ll m;cin>>n>>m;
        for(int i=1,b;i<=n;++i)cin>>a[i]>>b,minn=min(minn,a[i]+b);
        sort(a+1,a+n+1);ll ans=0;for(int i=0;i<=n;++i)
            {if((m-=a[i])<0)break;ans=max(ans,i+(m/minn<<1));}
        cout<<ans<<'\n';return 0;
    }
}
int main(){freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    SOLUTION::Main();return 0;
}