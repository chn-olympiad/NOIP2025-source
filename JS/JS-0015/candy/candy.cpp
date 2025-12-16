#include<bits/stdc++.h>
using namespace std;
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rev(v) reverse(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
#define inf 0x3f3f3f3f
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ld=long double;
int n;
ll m,x[100100],y[100100];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)
		y[i]+=x[i];
	ll ans=0;
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	for(int i=0;i<2;i++)
	{
		ll cost=x[i];
		if(m<cost) continue;
		ll tot=i;
		ll tmp=m-cost;
		for(int j=i+1;j+1<=n;j+=2)
			if(x[j]+x[j+1]<y[1]&&tmp>=x[j]+x[j+1])
			{
				tmp-=x[j]+x[j+1];
				tot+=2;
			}
		tot+=tmp/y[1]*2;
		ans=max(ans,tot);
	}
	cout<<ans<<'\n';
	return 0;
}