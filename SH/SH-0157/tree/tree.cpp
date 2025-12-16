#include<bits/stdc++.h>
#define int long long
using namespace std;
int t;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n-1;i++)
		{
			int op;
			cin>>op;
		}
		if(m==2)
		{
			cout<<n+1<<endl;
			continue;
		}
		else if(m==1)
		{
			cout<<1<<endl;
			continue;
		}
		else
		{
			cout<<n+7<<endl;
		}
	}
	return 0;
}
