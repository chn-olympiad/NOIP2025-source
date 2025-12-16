#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,dep[8005],fa[8005],cnt[8005],ans,tmp[8005],tot[8005];
vector<int>son[8005];
void dfs(int x)
{
	if(son[x].size()==0) return;
	for(int v:son[x])
	{
		dfs(v);
		tot[x]=max(tot[x],tot[v]+1);
	}
	ans=ans+tot[x]+1;
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		for(int i=1;i<=n;i++)
		{
			tmp[i]=0;
			tot[i]=0;
			son[i].clear();
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		for(int i=1;i<=n;i++)
		{
			if(son[i].size()==0)
			{
				tot[i]=tmp[fa[i]]++;
				if(!tot[i]) ans++;
			}
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
