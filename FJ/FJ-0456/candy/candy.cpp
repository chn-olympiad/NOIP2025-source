#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=(1e18)+1;
ll x[100005],y[100005];
bool vis[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	ll mi=inf;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
	for(int i=1;i<=n;i++) mi=min(mi,x[i]+y[i]);
	ll ans=(m/mi)*2;
	sort(x+1,x+1+n);
	ll now=0;
	for(ll i=1;i<=n;i++)
	{
		now+=x[i];
		ans=max(ans,((m-now)/mi)*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}

