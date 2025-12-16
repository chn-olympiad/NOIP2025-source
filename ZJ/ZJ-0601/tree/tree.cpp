#include<bits/stdc++.h>
using namespace std;
const int Maxn=8005;

int t,p[Maxn],n,m,ans;

void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
		cin>>p[i];
	ans=n*m-1;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		solve();
		cout<<ans<<'\n';
	}
	return 0;
}
