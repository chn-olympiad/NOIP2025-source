#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8005;
int n,m,p[N],cnt[N],a[N];
ll ans=0;
vector<int> e[N];
void dfs1(int u)
{
	if(!e[u].size())
	{
		a[u]=cnt[p[u]];
		if(!a[u]) ans++;
		cnt[p[u]]++;
		return;
	}
	for(int i=0;i<e[u].size();i++)
	{
		int v=e[u][i];
		dfs1(v);
		a[u]=max(a[u],a[v]+1);
	}
	ans+=a[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--)
	{
		scanf("%d%d",&n,&m);
		ans=0;
		memset(a,0,sizeof(a));
		memset(cnt,0,sizeof(cnt));
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for(int i=2;i<=n;i++) 
		{
			scanf("%d",&p[i]);
			e[p[i]].push_back(i);
		}
		dfs1(1);
		printf("%lld\n",ans);
		continue;
	}
	return 0;
}

