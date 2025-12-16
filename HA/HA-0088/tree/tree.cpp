#include<bits/stdc++.h>
using namespace std;
int n,m,ans;
int f[8010]={0};
int c[8010]={0};
int value[8010]={0};
void dfs(int x,int y)
{
	int i,j;
	if(c[x]==0)
	{
		if(value[f[x]]==0)
		{
			ans++;
		}
		value[x]=value[f[x]];
		value[f[x]]++;
		return;
	}
	for(i=2;i<=n;i++)
	{
		if(f[i]==x)
		{
			dfs(i,y+1);
			value[x]=max(value[x],value[i]+1);
		}
	}
	ans=ans+value[x]+1;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,i,j;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		memset(c,0,sizeof(c));
		memset(value,0,sizeof(value));
		for(i=2;i<=n;i++)
		{
			cin>>f[i];
			c[f[i]]++;
		}
		if(m==1)
		{
			cout<<n+1<<endl;
		}
		else
		{
			dfs(1,0);
			cout<<ans<<endl;
		}
	}
	return 0;
}
