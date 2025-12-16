#include<bits/stdc++.h>
using namespace std;
int t,o[10];
int n,m,p[8005],s[8005],ans,anss;
vector<int> son[8005];
int f[8005][8005],mex[8005];
int g[2][8005];
void dfs(int u)
{
	s[u]=1;
	for(int i:son[u])
	{
		dfs(i);
		s[u]+=s[i];
	}
}
void dp(int u)
{
	
	if(son[u].size()==0)
	{
		memset(f[u],-1,sizeof f[u]);
		f[u][0]=(1);
		f[u][1]=(0);
		mex[u]=0;
		return;
	}
	for(int i:son[u])
	{
		dp(i);
	}
//	cout<<u<<':'<<'\n';
	fill(g[0],g[0]+s[u]+1,-8000*8000);
	fill(g[1],g[1]+s[u]+1,-8000*8000);
	g[1][0]=0;
	int l=son[u].size(),lm=0;
	for(int i:son[u])
		mex[u]=max(mex[u],mex[i]+1);
	for(int i=0;i<l;i++)
	{
		lm+=s[son[u][i]];
		fill(g[i&1],g[i&1]+s[u]+1,-8000*8000);
		for(int j=0;j<=lm;j++)
		{
			for(int k=0;j-k>=0&&k<=s[son[u][i]];k++)
			{
				g[i&1][j]=max(g[i&1][j],g[(i-1)&1][j-k]+f[son[u][i]][k]);
//				if(u==2)
//				{
//					cout<<i<<' '<<j<<' '<<k<<' '<<g[(i-1)&1][j-k]<<' '<<f[son[u][i]][k]<<'\n';
//				}
			}
		}
		
//		for(int j=0;j<=lm;j++)
//		{
//			cout<<g[i&1][j]<<' ';
//		}
//		cout<<'\n';
	}
	
	fill(f[u],f[u]+s[u]+1,-8000*8000);
	f[u][s[u]]=0;
	int mm[8005];
	mm[s[u]]=mex[u];
//	f[u][s[u]-s[son[u][l-1]]]=
	for(int j=s[u]-1;j>0;j--)
	{
		if(f[u][j+1]+1>=g[l&1][j]+mm[j+1]+1&&f[u][j+1]+1>=g[(l-1)&1][j-1])
		{
			mm[j]=mm[j+1]+1;
		}
		else
		{
			mm[j]=mm[j+1];
		}
//		cout<<j<<':'<<mm[j]<<'\n';
		f[u][j]=max({g[l&1][j]+mm[j],g[(l-1)&1][j-1],f[u][j+1]+1});
	}
	if(g[(l-1)&1][0]+mm[1]+1<=f[u][1]+1)
		mm[0]=mm[1]+1;
	else
		mm[0]=mm[1];
	f[u][0]=max(g[(l-1)&1][0]+mm[0],f[u][1]+1);
	for(int i=0;i<=s[u];i++)
//	cout<<f[u][i]<<' ';
//	cout<<'\n';
	if(u==1)
		ans=f[1][0];
}
void cl(int u)
{
	anss=0;
	bool bo[10][10];
	memset(bo,0,sizeof bo);
	for(int i=1;i<=n;i++)
	{
		int v=i;
		bo[v][o[i]]=1;
		while(v!=1)
		{
			v=p[v];
			bo[v][o[i]]=1;
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		{
			if(bo[i][j]==0)
			{
				anss+=j;
				break;
			}
		}
	}
	ans=max(ans,anss);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			son[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			son[p[i]].push_back(i);
		}
		dfs(1);
		if(n<=7)
		{
			for(o[1]=0;o[1]<n;o[1]++)
			for(o[2]=0;o[2]<n;o[2]++)
			for(o[3]=0;o[3]<n;o[3]++)
			for(o[4]=0;o[4]<n;o[4]++)
			for(o[5]=0;o[5]<n;o[5]++)
			for(o[6]=0;o[6]<n;o[6]++)
			for(o[7]=0;o[7]<n;o[7]++)
//			for(o[8]=0;o[8]<n;o[8]++)
				cl(1);
		}
		memset(mex,0,sizeof mex);
		if(n>7)dp(1);
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}
