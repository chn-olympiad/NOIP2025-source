#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define N 5006
#define MOD 998244353
using namespace std;
int _,n,m,ans,a[N],b[N],p[N],stk1[N],stk2[N],tp1,tp2;
int qpow(int x,int y)
{
    int ret=1;
    for(;y;y>>=1,x=x*x%MOD)if(y&1)ret=ret*x%MOD;
    return ret;
}
int check()
{
    for(int i=1;i<=n;i++)p[i]=i;
    sort(p+1,p+1+n,[](int x,int y) {
         int val1=2*a[x]/b[x];
         int val2=2*a[y]/b[y];
         if(val1!=val2)return val1>val2;
         return a[x]>a[y];
    });
    int lef=m,ret=0;
    for(int i=1;i<=n;i++)
        if(lef>=b[p[i]])lef-=b[p[i]],ret+=a[p[i]];
    tp1=tp2=0;
    for(int i=1;i<=n;i++)stk1[i]=stk2[i]=0;
    for(int i=1;i<=n;i++)
        if(b[i]==1)stk1[++tp1]=a[i];
        else stk2[++tp2]=a[i];
    sort(stk1+1,stk1+1+tp1,[](int x,int y) {return x>y;});
    sort(stk2+1,stk2+1+tp2,[](int x,int y) {return x>y;});
    for(int i=1;i<=tp1;i++)stk1[i]+=stk1[i-1];
    for(int i=1;i<=tp2;i++)stk2[i]+=stk2[i-1];
    int ans=0;
    for(int c2=0;c2<=tp2&&c2*2<=m;c2++)
    {
        int c1=min(tp1,m-2*c2);
        ans=max(ans,stk1[c1]+stk2[c2]);
    }
    return ans==ret;
}
void dfs(int now)
{
    if(now>n)return ans+=check(),(void)0;
    b[now]=1,dfs(now+1),b[now]=2,dfs(now+1);
}
void solve()
{
    scanf("%lld%lld",&n,&m),ans=0;
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    int flag=1;
    for(int i=1;i<=n;i++)flag&=(a[i]==a[1]);
    if(flag)return printf("%lld\n",qpow(2ll,n)),(void)0;
    dfs(1),printf("%lld\n",ans);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T; scanf("%lld%lld",&_,&T);
    while(T--)solve();
    return 0;
}
