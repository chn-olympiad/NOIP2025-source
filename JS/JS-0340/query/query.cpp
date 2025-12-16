#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+7;
ll INF=1e18;
ll a[N],dp[N];
ll MOD=pow(2,64);
int n,q;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]),dp[i]=dp[i-1]+a[i];
    cin>>q;
    while(q--)
    {
        ll ans=0;
        int num=0;
        int l,r;
        scanf("%d%d",&l,&r);
        if(l==r)
        {
            ll maxx=-INF;
            for(int i=1;i<=n;i++)
            {
                int j=i+l-1;
                if(j>n) break;
                maxx=max(maxx,dp[j]-dp[i-1]);
            }
            ans=(ans^(num*maxx))%MOD;
        }
        cout<<ans<<endl;
    }
    return 0;
}
