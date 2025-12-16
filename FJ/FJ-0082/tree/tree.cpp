#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8080],s[8080],f[122][122][122];
vector<int>b[8080];
void dfs(int x)
{
	s[x]=1;
	for(int i=0;i<b[x].size();i++)
	{
		int y=b[x][i];
		dfs(y);
		s[x]+=s[y]; 
	}
	for(int j=0;j<=s[x];j++)
	{
		for(int k=0;k<=s[x];k++)
		{
			f[x][j][k]=0;
		}
	}
	if(b[x].size()==0)
	{
		f[x][0][1]=1;
		return;
	}
	for(int i=0;i<b[x].size();i++)
	{
		int y=b[x][i];
		for(int j=0;j<=s[y];j++)
		{
			for(int k=0;k<=s[y];k++)
			{
				if(j+k>s[y])
				{
					continue;
				}
				for(int jj=s[x]-1;jj>=j;jj--)
				{
					for(int kk=s[x]-1;kk>=k;kk--)
					{
						if(jj-j+kk>s[x]||jj+k>s[x])
						{
							continue;
						}
						f[x][jj+1][kk]=max(f[x][jj+1][kk],f[x][jj-j][kk]+f[y][j][k]);
					}
					for(int kk=k;kk>=0;kk--)
					{
						if(jj-j+kk>s[x]-1||jj+k>s[x]-1)
						{
							continue;
						}
						f[x][jj+1][k]=max(f[x][jj+1][k],f[x][jj-j][kk]+f[y][j][k]);
					}
				}
			}
		}
	}
	for(int j=1;j<=s[x];j++)
	{
		for(int k=0;k<=s[x];k++)
		{
			if(j+k>s[x])
			{
				continue;
			}
			f[x][0][j+k]=max(f[x][0][j+k],f[x][j][k]);
		}
	}
	for(int j=0;j<=s[x];j++)
	{
		for(int k=0;k<=s[x];k++)
		{
			f[x][j][k]+=k;
			if(j+k>s[x])
			{
				f[x][j][k]=0;
			}
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int qwer=1;qwer<=t;qwer++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			b[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			b[p[i]].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans=max(ans,f[1][0][i]);
		}
		cout<<ans<<endl;
	}
}
