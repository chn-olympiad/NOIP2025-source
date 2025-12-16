#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[8100],s[8100],a[8100];
int tr[4100][4100];
long long ans;
void dfs(int x,int fx)
{
	if(tr[x][0]==0)
	{
		a[x]=fx;
		s[x]=(fx==0);
		return;
	}
	for(int i=1;i<=tr[x][0];i++)
	{
		dfs(tr[x][i],s[x]);
		s[x]=max(a[tr[x][i]]+1,s[x]);
	}
	a[x]=s[x];
	s[x]++;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		memset(s,0,sizeof(s));
		memset(a,0,sizeof(a));
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		  tr[i][0]=0;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&f[i]);
			tr[f[i]][++tr[f[i]][0]]=i;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
		  ans+=s[i];
		printf("%lld\n",ans);
	}
	return 0;
}

