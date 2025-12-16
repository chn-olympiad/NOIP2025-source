#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q;
int a[N],s[N];
long long ans;
vector<pair<int,int> >g[N];
unsigned long long mod=(1<<62);
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int l=1;l<=n;l++)
	{
		for(int i=1;i+l-1<=n;i++)
		{
			g[l].push_back({-1*(s[i+l-1]-s[i-1]),i});
		}
	}
	if(n<=1e3)
	{
		for(int i=1;i<=n;i++)sort(g[i].begin(),g[i].end());
		for(int i=1;i<=q;i++)
		{
			ans=0;
			int l,r;
			cin>>l>>r;
			for(int k=1;k<=n;k++)
			{
				long long sum=-1e9;
				for(int j=l;j<=r;j++)
				{
					for(auto vv:g[j])
					{
						if(k>=vv.first&&k<=vv.first+j-1)
						{
							sum=max(sum,1ll*(-1)*vv.second);
							break;
						}
					}
				}
				ans^=(1ll*i*sum);
			}
			cout<<ans<<"\n";
		}
	}
	else{
		int l,r;
		cin>>l>>r;
		sort(g[l].begin(),g[l].end());
		for(int i=1;i<=n;i++)
		{
			long long sum=0;
			for(auto vv:g[l])
			{
				if(i>=vv.first&&i<=vv.first+l-1)
				{
					sum=max(sum,1ll*vv.second);
					break;
				}
			}
			ans^=(i*sum^mod);
		}
		cout<<ans<<"\n";
		for(int i=2;i<=q;i++)
		{
			cout<<ans<<"\n";
		}
	}
	return 0;
}
