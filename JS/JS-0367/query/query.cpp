#include <bits/stdc++.h>
const int N=5e4+5,M=18;
using namespace std;
using ull=unsigned long long;
using ll=long long;
int n,q;
int lg2[N];
ll a[N],s[N];
ll st[N][M];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
        st[i][0]=s[i];
    }
    for(int i=2;i<=n;++i) lg2[i]=lg2[i/2]+1;
    for(int i=1;i<=lg2[n];++i)
    {
        int len=1<<i;
        for(int l=1;l+len-1<=n;++l)
        {
            st[l][i]=max(st[l][i-1],st[l+(1<<i-1)][i-1]);
        }
    }
    scanf("%d",&q);
    for(int i=1,l,r;i<=q;++i)
    {
        scanf("%d%d",&l,&r);
        ull res=0;
        for(int k=1;k<=n;++k)
        {
            ll ans=-1e10;
            for(int lft=max(1,k-r+1);lft<=k && lft+l-1<=n;++lft)
            {
                int r1=max(k,lft+l-1),r2=min(lft+r-1,n);
                int j=lg2[r2-r1+1];
                ll mx=max(st[r1][j],st[r2-(1<<j)+1][j]);
                ans=max(ans,mx-s[lft-1]);
            }
            res^=(ull)k*(ull)ans;
        }
        printf("%llu\n",res);
    }
    return 0;
}