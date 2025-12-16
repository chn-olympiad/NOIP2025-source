#include <bits/stdc++.h> 
using namespace std;
const int N=5005;
int candy[N];
int xing[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t>0)
	{
		int n,m;
		bool p=true;
		cin>>n>>m;
		for(int i=0;i<n;i++)
		{
			cin>>candy[i];
			int o=candy[0];
			if(o!=candy[i])
			p=false;
		}
		if(p)
		{
			long long ans=1;
			for(int i=1;i<=n;i++)	{
				ans*=2;
				ans%=998244354;
			}
			cout<<ans;
		}
		t--;
	}
	return 0;
}
