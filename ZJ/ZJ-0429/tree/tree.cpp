#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=8010;
int t,n,m;
vector<int>to[maxn];
//set<int>s[maxn];
ll a[maxn],combo;
ll ans,cnt[maxn];

void dfs(int u)
{
	if(!to[u].size())
	{
		if(!combo) ans++;
		a[u]=combo;
		//s[u].insert(a[u]);
		combo++;
		return;
	}
	combo=0;
	for(int i=0;i<to[u].size();i++)
	{
		int v=to[u][i];
		dfs(v);
		a[u]=max(a[u],a[v]+1);
		//s[u].insert(a[v]);
	}
	//s[u].insert(a[u]);
	combo=0;
	ans+=a[u]+1;
	return;
}

void clear()
{
	for(int i=1;i<=n;i++) a[i]=0;
	for(int i=1;i<=n;i++) to[i].clear();
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		ans=0;
		scanf("%d%d",&n,&m);
		clear();
		for(int i=2;i<=n;i++)
		{
			int u;
			scanf("%d",&u);
			to[u].push_back(i);
		}
		dfs(1);
		/*
		for(int i=1;i<=n;i++)
		{
			if(!s[i].count(0))
			{
				cout<<0<<endl;
				continue;
			} 
			int j=1;
			while(s[i].count(j)) j++;
			cout<<j<<endl;
			ans+=j;
		}
		*/
		printf("%lld\n",ans);
		//for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		//cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
