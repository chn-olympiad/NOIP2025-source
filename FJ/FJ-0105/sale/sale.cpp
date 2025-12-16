#include <bits/stdc++.h>
using namespace std;

const int N=5e3+10,mod=998244353;

int c,T;

typedef long long ll;

namespace Sub1
{
    int a[N],n,m;
    int tk(int S,int i)
    {
        return ((S>>(i-1))&1)+1;
    }

    struct node{
        int x,w;
    }d[N];

    bool cmp(node a,node b)
    {
        return a.x*b.w==b.x*a.w?(a.x==b.x?1:a.x>b.x):a.x*b.w>b.x*a.w;
    }

    int grd()
    {
        sort(d+1,d+n+1,cmp);
        int ans=0,rt=m;

        for (int i=1;i<=n;i++){if (rt-d[i].w>=0) rt-=d[i].w,ans+=d[i].x;}
        return ans;
    }

    int dp[500][500];

    int DP()
    {
        memset(dp,0,sizeof dp);
        for (int i=1;i<=n;i++) for (int j=0;j<=m;j++) if (j-d[i].w>=0) dp[i][j]=max(dp[i-1][j],dp[i-1][j-d[i].w]+d[i].x);else dp[i][j]=dp[i-1][j];
        int ans=0;
        for (int i=1;i<=n;i++) for (int j=0;j<=m;j++) ans=max(ans,dp[i][j]);
        return ans;
    }

    bool work(int S)
    {
        memset(d,0,sizeof d);
        for (int i=1;i<=n;i++) d[i]={a[i],tk(S,i)};
        // cout<<S<<" "<<grd()<<" "<<DP()<<endl;
        if (grd()==DP()) return 1;
        return 0;
    }

    void solve()
    {
        while (T--)
        {
            scanf("%d %d",&n,&m);
            for (int i=1;i<=n;i++) scanf("%d",&a[i]);
            int ans=0;
            for (int S=0;S<=(1<<n)-1;S++) if (work(S)) ans++;
            printf("%d\n",ans);
        }
    }
}

namespace Sub17{
    int a[N],n,m;
    bool work()
    {
        if (2*a[1]>=a[2] && a[1]<a[2]) return 0;
        return 1;
    }
    ll powmod(ll x,ll y)
    {
        ll ans=1,p=x;
        while (y)
        {
            if (y & 1) ans=1ll*ans*p%mod;
            p=1ll*p*p%mod;
            y>>=1;
        }
        return ans;
    }
    void solve()
    {
        while (T--)
        {
            scanf("%d %d",&n,&m);
            for (int i=1;i<=n;i++) scanf("%d",&a[i]);
            sort(a+1,a+n+1);
            int cnt=0;
            if (m==2*n-2) cnt=1-work();
            else cnt=0;
            ll ans=powmod(2,n);
            ans-=cnt;if (ans<0) ans+=mod;
            printf("%lld\n",ans);
        }
    }
}

namespace Sub18{
    
    ll a[N],n,m;

    ll powmod(ll x,ll y)
    {
        ll ans=1,p=x;
        while (y)
        {
            if (y & 1) ans=1ll*ans*p%mod;
            p=1ll*p*p%mod;
            y>>=1;
        }
        return ans;
    }

    void solve()
    {
        while (T--)
        {
            scanf("%lld %lld",&n,&m);
            printf("%lld\n",powmod(2,n));
        }
    }
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    scanf("%d %d",&c,&T);
    if (c==18) Sub18::solve();
    if (c<=5) Sub1::solve();
    if (c==17 || c==16) Sub17::solve();

    return 0;
}
