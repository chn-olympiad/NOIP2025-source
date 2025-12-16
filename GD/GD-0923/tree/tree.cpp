#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int rd[100040],cd[100040];
void solve()
{
	cin>>n>>m;
	if(m==1)
	{
		cout<<n+1<<'\n';
		return;
	}
	if(m==n-1)
	{
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans+=i;
		}
		cout<<ans<<'\n';
		return;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
