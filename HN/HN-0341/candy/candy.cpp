#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int x[N],y[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m,ans=0,sum=1e18;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		sum=min(sum,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++)
	{
		m-=x[i];
		ans=max(ans,m/sum*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}