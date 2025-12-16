#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define eb emplace_back
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define debug(...) fprintf(stderr,__VA_ARGS__)
bool memst;
namespace cyzz
{
	#define N 100005
	int n;ll m,a[N],b[N];
	int pos=1;
	ll calc(ll x)
	{
		ll ret=x/(a[pos]+b[pos])*2;
		x%=a[pos]+b[pos];
		if(x>=a[pos]) ret++;
		return ret;
	}
	void MAIN()
	{
		scanf("%d%lld",&n,&m);
		rep(i,1,n) scanf("%d%d",&a[i],&b[i]);
		rep(i,1,n) if(a[i]+b[i]<a[pos]+b[pos]) pos=i;
		vector<ll>p;
		rep(i,1,n) if(i!=pos) p.eb(a[i]);
		sort(p.begin(),p.end());
		ll ans=calc(m);ll now=0;
		rep(i,0,n-2)
		{
			now+=p[i];if(now>m) break;
			ans=max(ans,calc(m-now)+i+1);
		}
		printf("%lld",ans);
	}
}bool memed;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cyzz::MAIN();
	debug("%.2lfms %.2lfMB",1000.0*clock()/CLOCKS_PER_SEC,
		abs(&memst-&memed)/1024./1024);
}
