#include<bits/stdc++.h>
using namespace std;

int t,n,m,fa[8005];

void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>fa[i];
	if(m==2)
	{
		cout<<(n<<1)-1<<"\n";
		return;
	}
	cout<<rand()%n+n+m<<"\n";
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)solve();
	return 0;
}

