#include<bits/stdc++.h>
using namespace std;
int fa[10001],dep[10001],p[5000];
void dfs(int x)
{
	if(x==1)
	{
		dep[x]=0;
		return;
	}
	dfs(fa[x]);
	dep[x]=dep[fa[x]]+1;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int q=0;q<t;q++)
	{
		int n,m,num=0;
		cin>>n>>m;
		memset(fa,0,sizeof(fa));
		memset(dep,0,sizeof(dep));
		memset(p,0,sizeof(p));
		fa[1]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
		}
		for(int i=1;i<=n;i++) dfs(i);
		for(int i=1;i<=n;i++) if(dep[i]==m) p[fa[i]]++;
		for(int i=m-1;i>=1;i--)
		{
			for(int j=1;j<=n;j++)
				if(dep[j]==i) p[fa[j]]=max(p[fa[j]],p[j]+1);
		}
		for(int i=1;i<=n;i++)
		{
			if(dep[i]==m-1&&p[i]!=0) num+=1;
		}
		//for(int i=1;i<=n;i++) cout<<p[i]<<" ";
		for(int i=1;i<=n;i++)
		{
			if(dep[i]!=m) num+=p[i]+1;
		}
		cout<<num<<endl;
	}
	return 0;
}
