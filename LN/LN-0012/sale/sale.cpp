#include <iostream>
#include <algorithm>
#define int long long
const int N=10005,mod=998244353;
int n,m,a[N],w[N],li[N],f[N];
int qpow(int x,int y) {int r=1;for(;y;y>>=1,x=x*x%mod) if(y&1) r=r*x%mod;return r;}
bool cmp(int x,int y)
{
    if(a[x]*w[y]!=a[y]*w[x]) return a[x]*w[y]>a[y]*w[x];
    if(a[x]!=a[y]) return a[x]>a[y];
    return x<y;
}
void solve()
{
    std::cin>>n>>m;
    for(int i=1;i<=n;i++) std::cin>>a[i];
    std::sort(a+1,a+n+1);
    if(n<=10)
    {
        int ans=0;
        for(int s=0;s<1<<n;s++)
        {
            for(int i=1;i<=n;i++) w[i]=1+(s>>i-1&1),li[i]=i;
            std::sort(li+1,li+n+1,cmp);
            int sum=m,cnt=0;
            for(int i=1;i<=n&&sum>0;i++)
                if(sum>=w[li[i]]) sum-=w[li[i]],cnt+=a[li[i]];
            f[0]=0;
            for(int j=1;j<=m;j++) f[j]=-1e9;
            for(int i=1;i<=n;i++) for(int j=m;j>=w[i];j--)
                f[j]=std::max(f[j],f[j-w[i]]+a[i]);
            int mx=0;
            for(int j=0;j<=m;j++) mx=std::max(mx,f[j]);
            ans+=cnt==mx;
            // if(cnt!=mx)
            // {
            //     printf("s=");
            //     for(int i=1;i<=n;i++) printf("%d",w[i]);
            //     printf(" cnt=%d f=%d\n",cnt,mx);
            // }
        }
        std::cout<<ans<<'\n';
    }
    else std::cout<<qpow(2,n)<<'\n';
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    int c,T;
    std::cin>>c>>T;
    while(T--) solve();
}