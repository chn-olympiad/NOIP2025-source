#include <bits/stdc++.h>
using namespace std;
#define int long long
#define chmin(a,b) (a=min(a,b))
#define chmax(a,b) (a=max(a,b))
#define pii pair<int,int>
#define fir first
#define sec second
#define pb push_back
using ull = unsigned long long;
using ll = long long;
const int inf=0x3f3f3f3f3f3f3f3f;
const int mod=998244353;
int quickpow(int x,int p)
{
    int ans=1;
    while(p)
    {
        if(p&1)(ans*=x)%=mod;
        (x*=x)%=mod;
        p>>=1;
    }
    return ans;
}
int inv(int x){return quickpow(x,mod-2);}
int n,m,a[100010],b[100010],mn=inf,ans,k,c[100010];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],chmin(mn,a[i]+b[i]);
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++)
    {
        chmax(ans,i+(m/mn)*2);
        m-=a[i+1];
        if(m<0)break;
    }
    cout<<ans<<'\n';
    return 0;
}
