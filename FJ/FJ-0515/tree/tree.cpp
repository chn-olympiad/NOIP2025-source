#include<bits/stdc++.h>
using namespace std;
int t,n,m,a,ans,f[8005],dep[8005];
vector<int>q[8005];
void dfs(int k,int last)
{
	dep[k]=dep[last]+1;
	int len=q[k].size(),cnt=0,maxx=0;
	for(int i=0;i<len;i++)
	{
		int x=q[k][i];
		if(!q[x].size()) cnt++;
		else
		{
			dfs(x,k);
			maxx=max(maxx,f[x]);
		}
	}
	if(cnt==len)
	{
		f[k]=cnt;
		for(int i=1;i<len;i++) f[q[k][i]]=-1;
	}
	else
	{
		f[k]=maxx+cnt+1;
		int op=0;
		for(int i=0;i<len;i++) if(!q[q[k][i]].size()) f[q[k][i]]=-1;
	}
}
void g()
{
	ans=0;
	for(int i=1;i<=n;i++) q[i].clear();
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			cin>>a;
			q[a].push_back(i);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++) ans+=(f[i]+1);
		printf("%d\n",ans);
		g();
	}
	return 0;
}
