#include<bits/stdc++.h>
using namespace std;
using llt=long long;
using ull=unsigned long long;
const llt N=50010,mod=998244353;
const llt inf=LONG_LONG_MAX;
llt n,q,a[N],s[N],A[N];ull ans;
struct ST
{
    llt S[N][17];
    void build()
    {
        for(int i=1;i<=n;i++) S[i][0]=s[i-1];
        for(int i=1;i<=n;i++) for(int j=1;(1<<j)<=i;j++) S[i][j]=min(S[i-(1<<j-1)][j-1],S[i][j-1]);
    }
    llt check(llt l,llt r){l++,r++;if(l>r) return 1e18;llt d=__lg(r-l+1);return min(S[r][d],S[l+(1<<d)-1][d]);}
}st;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(llt i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
    st.build();
    scanf("%lld",&q);
    for(llt t=1;t<=q;t++)
    {
        ans=0;
        for(llt i=1;i<=n;i++) A[i]=-2e18;
        llt l,r;
        scanf("%lld%lld",&l,&r);
        for(llt i=1;i<=n;i++) for(llt j=max(i,l);j-r<i&&j<=n;j++)
            A[i]=max(s[j]-st.check(max(j-r,0ll),min(j-l,i-1)),A[i]);
        for(llt i=1;i<=n;i++) {ull us;us=A[i];ans=ans^(us*(ull)i);}
        printf("%llu\n",ans);
    }
    return 0;
}