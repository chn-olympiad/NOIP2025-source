#include<bits/stdc++.h>
using namespace std;
const int maxn=8010;
vector<int> G[maxn];
int d[maxn],s[maxn];
int n,m;

void dfs1(int u)
{
	s[u]++;
	for (int v:G[u])
	{
		d[v]=d[u]+1;
		dfs1(v);
		s[u]+=s[v];
	}
}

int main()
{
	freopen("tree4.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for (int i=2;i<=n;i++)
		{
			int p;
			scanf("%d",&p);
			G[p].push_back(i);
		}
		d[1]=1;
		if(m==2)
		{
			long long ans=0;
			int maxx=0;
			dfs1(1);
			for (int i=2;i<=n;i++)
			{
				if(d[i]==2){
					maxx=max(maxx,s[i]);
					ans+=s[i]+1;
					if(s[i]==1) ans--;
				}
			}
			ans+=maxx+1;
			printf("%lld\n",ans);
		}
		else if(m==1)
		{
			dfs1(1);
			printf("%d\n",s[1]+1);
		}
		memset(s,0,sizeof(s));
		memset(d,0,sizeof(d));
		for (int i=1;i<=n;i++) G[i].clear();
	}
	
}
