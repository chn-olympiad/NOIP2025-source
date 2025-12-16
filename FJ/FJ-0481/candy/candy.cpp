#include<bits/stdc++.h>
using namespace std;
namespace sol
{
	int x[100010],y[100010];
	int main()
	{
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
		int n,minn=2e9+10;
		long long m,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i]>>y[i];
			if(x[i]+y[i]<minn)minn=x[i]+y[i];
		}
		sort(x+1,x+1+n);
		for(int i=1;i<=n;i++)
		{
			if(m<x[i])break;
			if((m-x[i])/minn==m/minn)ans++,m-=x[i];
			else if(i<n&&m>=x[i]+x[i+1]&&(m-x[i]-x[i+1])/minn==m/minn-1)ans+=2,m-=x[i]+x[i+1],i++;
		}
		ans+=(m/minn)*2;
		m%=minn;
		cout<<ans<<'\n';
		return 0;
	}
}
int main()
{
 	sol::main();
	return 0;
}

