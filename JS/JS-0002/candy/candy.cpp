#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define y0 LingLuo
#define y1 VividCycle
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod1=998244353;
const ll mod2=1000000007;
using namespace std;
int n;
ll m,x;
ll s=1145141919810,a[100005];
ll t,ans;
int main()
{
    #ifndef DEBUG
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>n>>m;
    rep1(i,n)
    {
        cin>>a[i]>>x;s=min(s,a[i]+x);
    }
    sort(a+1,a+n+1);
    rep(i,n+1)
    {
        if(i) t+=a[i];
        if(t<=m)
        {
            ans=max(ans,i+(m-t)/s*2);
        }
    }
    cout<<ans<<'\n';
    return 0;
}
/*
bi shinian gengzao zhiqian
wo bian gesongzhe mingtian
*/