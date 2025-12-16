#include<bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, siz[8005], dep[8005];
vector<int> nbr[8005];
void dfs(int cur, int fa)
{
	dep[cur]=dep[fa]+1;
	for(int nxt:nbr[cur])
	{
		dfs(nxt,cur);
		siz[cur]+=siz[nxt];
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(cin>>t;t;t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			siz[i]=1,dep[i]=0;
			nbr[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			nbr[x].push_back(i);
		}
		if(m==0)
		{
			cout<<"0\n";
			continue;
		}
		if(m==1)
		{
			cout<<n+1<<"\n";
			continue;
		}
		if(m==2)
		{
			dfs(1,0);
			int ans=0, maxi=0;
			for(int i=2;i<=n;i++)
			{
				maxi=max(maxi,siz[i]);
				if(siz[i]==1&&dep[i]==2)ans++;
				if(siz[i]>1)
				{
					ans+=siz[i]+1;
				}
			}
			ans+=maxi+1;
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}
