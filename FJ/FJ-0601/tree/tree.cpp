#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[4004];
int gs[4005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		memset(gs,0,sizeof gs);
		int ans=0,ma=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>f[i],gs[f[i]]++;
		for(int i=2;i<=n;i++)
		{
			if(gs[i])
				ans+=gs[i]+2,ma=max(ma,gs[i]);
			else if(f[i]==1)ans++;
		}
		cout<<ans+ma+2<<endl;
	}
	return 0;
}
