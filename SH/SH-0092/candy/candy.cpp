#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,x[101010],y[101010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll minn=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	ll ans=0;
	ll maxn=0,minx=1e18;
	for(int i=1;i<=n;i++)
	{
		if(x[i]*2<minn)
		{
			ans++;
			m-=x[i];
			maxn=max(maxn,x[i]);
		}
		else minx=min(minx,x[i]);
	}
	ans+=m/minn*2,m%=minn;
	if(minx<=m) ans++,m-=minx;
	else if(m+maxn>=minn) ans++,m-=minn-maxn;
	cout<<ans<<endl;
	return 0;
}
