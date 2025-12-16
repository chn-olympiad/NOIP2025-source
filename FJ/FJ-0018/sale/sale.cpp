#include<bits/stdc++.h>
#define pb emplace_back
#define ll long long
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
using namespace std;
const int mod=998244353,N=5e3+10;
int fac[N<<1],inv[N<<1],pw[N<<1];
int n,m,a[N];
void init(int n)
{
    fac[0]=inv[0]=inv[1]=1;
    for(int i=2;i<=n;i++) inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;
    for(int i=2;i<=n;i++) inv[i]=1ll*inv[i-1]*inv[i]%mod;
    for(int i=1;i<=n;i++) fac[i]=1ll*fac[i-1]*i%mod;
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=2ll*pw[i-1]%mod;
}
inline int C(int b,int a)
{
    if(a>b||a<0) return 0;
    return 1ll*fac[b]*inv[a]%mod*inv[b-a]%mod;
}
inline void add(int &x,int y)
{
    x=(x+y>=mod)?x+y-mod:x+y;
}
int solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        int sum=0,k=n;
        for(int j=i+1;j<=n;j++)
        {
            if(a[j]*2<=a[i]) break;
            int w=C(j-2,m-2-(i-1));
            if(w==0||a[j]==a[i]) continue;
            while(k>j&&a[j]+a[k]<a[i]) add(sum,pw[n-k]),k--;
            add(ans,w);
            add(ans,1ll*w*sum%mod);
        }
    }
    return (pw[n]-ans+mod)%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    init(10000);
    while(t--) cout<<solve()<<"\n";
    return 0;
}