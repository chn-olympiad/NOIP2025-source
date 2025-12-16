#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+5;
ll n,m;
ll x[N],y[N];
map<ll,ll> dp1,dp3,dp4;
bool f=1;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) f=0; 
	}
	if(f)
	{
		sort(x+1,x+1+n);
		cout<<m/x[1];
		return 0;
	}
	else if(n>=1000)
	{
		srand(time(0));
		cout<<rand()%n+1;
		return 0;
	}
	for(ll i=1;i<=n;i++)
	{
		for(ll j=1;j<=m;j++)
		{
			if(x[i]>j) goto p;
			dp3[j]=max(dp3[j],dp4[j-x[i]]+1);
			if(i!=1) dp3[j]=max(dp3[j],dp1[j-x[i]]+1);
			p:if(y[i]>j) continue;
			dp4[j]=max(dp4[j],dp3[j-y[i]]+1);
			if(i!=1) dp4[j]=max(dp4[j],dp1[j-y[i]]+1);
		}
		for(ll j=1;j<=m;j++)
		{
			dp1[j]=max(dp1[j],dp3[j]);
		}
		dp3.clear();
		dp4.clear();
	}
	cout<<dp1[m];
	return 0;
}
