#include<bits/stdc++.h>
#define int long long
using namespace std;

int t;
int p[10000];
int so[10000];
int n,m;

void solve()
{
	cin>>n>>m;
	for(int i=0;i<=n+10;i++) so[p[i]]=0; 
	for(int i=1;i<n;i++) cin>>p[i+1];
	for(int i=2;i<=n;i++)
	{
		so[p[i]]++;
	}
	
	int ans=0;
	int maxx=-1;
	for(int i=2;i<=n;i++)
	{
		if(p[i]==1)
		{
			maxx=max(maxx,so[i]+1);
			ans+=so[i]+1;
			if(so[i]!=0) 
			{
				ans++;
			}
		}
	}
	ans+=maxx+1;
	cout<<ans<<endl;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) solve();
	return 0;
}

