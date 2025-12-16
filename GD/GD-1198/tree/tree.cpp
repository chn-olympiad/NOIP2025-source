#include<bits/stdc++.h>
using namespace std;
int t,n,m,father[8005],c,h[8005],e[8005][2],deep[8005],size[8005],ans;
void dfs(int l)
{
	for(int i=h[l];i;i=e[i][0])
	{
		deep[e[i][1]]=deep[l]+1;
		dfs(e[i][1]);
		size[l]+=size[e[i][1]];
	}
	size[l]++;
}
int main()
{
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		c=0;
		for(int j=1;j<=n;j++)
			h[j]=size[j]=0;
		for(int j=2;j<=n;j++)
		{
			cin>>father[j];
			c++;
			e[c][0]=h[father[j]];
			e[c][1]=j;
			h[father[j]]=c;
		}	
		deep[1]=0;
		dfs(1);
		ans=0;
		for(int j=1;j<=n;j++)
		{
			ans+=deep[j];
			if(size[j]==1)
			{
				ans++;
			}
		}
		cout<<ans<<endl;
	}
}
