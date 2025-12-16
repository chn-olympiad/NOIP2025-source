#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+5;
const int INF=1e18;

int n,m;
int ans=0;
int minn=INF;
int x[N],y[N];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        minn=min(minn,x[i]+y[i]);
    }

    ans+=m/minn*2;
    m-=m/minn*minn;
    sort(x+1,x+n+1);

    int i=1;
    while(true)
    {
        while(i<=n&&x[i]<=m)
        {
            m-=x[i];
            ans++;
            i++;
        }

        if(i>n)break;

        int newans=ans-2;
        m+=(x[i]-m+minn-1)/minn*minn;
        while(i<=n&&x[i]<=m)
        {
            m-=x[i];
            newans++;
            i++;
        }

        if(i>n)break;
        if(newans>ans)ans=newans;
    }

    printf("%lld\n",ans);
    return 0;
}
