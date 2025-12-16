#include<bits/stdc++.h>
using namespace std;
int n,m,f[100001],vis[100001][100001],v1[100001],v2[100001];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int flag=1; 
	for(int i=1;i<=n;i++)
	{
		cin>>v1[i]>>v2[i];
		if(v1[i]!=v2[i])
		{
			flag=0;
		}
	}
	if(flag==1)
	{
		for(int j=1;j<=m;j++)
		{
			for(int i=1;i<=n;i++)
			{
				if(j>=v1[i])
				{
					f[j]=max(f[j],f[j-v1[i]]+1);
				}
			}
		}
		cout<<f[m];
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	for(int j=1;j<=m;j++)
	{
		for(int i=1;i<=n;i++)
		{
			if(j>=v1[i])
			{
				if(vis[j-v1[i]][i]==0)
				{
					if(f[j]<f[j-v1[i]]+1)
					{
						f[j]=f[j-v1[i]]+1;
						for(int k=1;k<=n;k++)
						{
							if(k==i)
							{
								vis[j][k]=1;
							}
							else
							{
								vis[j][k]=vis[j-v1[i]][k];
							}
						}
					}
				}
			}
			else if(j>=v2[i])
			{
				if(vis[j-v2[i]][i]==1)
				{
					if(f[j]<f[j-v2[i]]+1)
					{
						f[j]=f[j-v2[i]]+1;
						for(int k=1;k<=n;k++)
						{
							if(k==i)
							{
								vis[j][k]=0;
							}
							else
							{
								vis[j][k]=vis[j-v2[i]][k];
							}
						}
					}
				}
			}
		}
	}
	cout<<f[m];
	fclose(stdin);
	fclose(stdout);
	return 0;
}
