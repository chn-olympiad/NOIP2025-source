#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m;
vector<int> son[N];
int fa[N],sum[N];
int f[N][N];
void dfs(int x)
{
	int Sum=1;
	for(auto i:son[x])
	{
		int y=i;
		dfs(y);
		Sum+=sum[y];
	}
	sum[x]=Sum;
}
void dp(int x)
{
	
	if(son[x].empty())
	{
		f[x][0]=sum[x];
		return;
	}
	for(auto i:son[x])
	{
		dp(i);
	}
	for(auto i:son[x])
	{
//		if(x==1)
//		{
//			cout<<"******"<<i<<endl;
//		}
		for(int j=sum[x]-2;j>=0;j--)
		{
			if(j==0)
			{
				f[x][j]+=sum[i];
				continue;
			}
//			if(j==1)
//			{
//				f[x][j]+=sum[i];
//				continue;
//			}
			if(f[x][j]!=0)
			{
				int Max=f[x][j];
				for(int k=sum[x]-3;k>=0;k--)
				{
					Max=max(Max,f[x][j]+f[i][k]);
				}
				f[x][j]=Max;
			}
			else
			f[x][j]=max(f[x][j],f[i][j-1]);
			if(j-sum[i]<0)continue;
			f[x][j]=max(f[x][j],f[x][j-sum[i]]);
//			if(x==1)
//			{
//				cout<<'*'<<j<<':'<<f[x][j]<<' ';
//			}
		}
//		for(int j=5;j>=0;j--)
//		{
//			cout<<'*'<<j<<':'<<f[x][j]<<' ';
//		}
//		if(x==1)cout<<endl;
	}
	for(int i=sum[x]-2;i>=0;i--)
	{
		f[x][i]+=i+2;
//		if(i==0)f[x][i]++;
	}
	
}
void work()
{
	memset(f,0,sizeof(f));
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		son[i].clear();
	}
	fa[1]=0;
	for(int i=2;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		fa[i]=x;
		son[x].push_back(i);
	}
	dfs(1);
	dp(1);
	cout<<f[1][sum[1]-2]<<endl;
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		work();
	}
	return 0;
}
