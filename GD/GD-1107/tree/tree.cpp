#include<bits/stdc++.h>
using namespace std;
const int N=107;
int siz[N][N];
int h[N],e[N],ne[N],idx;
int t;
int n,m;
int p[N];
int c[N];
int d[N];
void add(int u,int v)
{
	e[idx]=v;
	ne[idx]=h[u];
	h[u]=idx++;
}
int res=0,mx;
void dfs(int x,int fa)
{
	siz[x][c[x]]++;
	for(int i=h[x];i!=-1;i=ne[i])
	{
		int j=e[i];
		if(j==fa)
		continue;
		dfs(j,x);
		for(int k=0;k<n;k++)
		siz[x][k]+=siz[j][k];
	}
	int op;
	for(int i=0;i<=n;i++)
	{
		if(siz[x][i]==0)
		{
			op=i;
		//	cout<<i;
			res+=op;
			break;
		}
	}
//	d[x]=op;
}
void dg(int x)
{
	if(x==n+1)
	{
	//	for(int i=1;i<=n;i++)
	//	cout<<c[i]<<' ';
	//	cout<<endl;
	//	memset(siz,0,sizeof(siz));
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
		siz[i][j]=0;
	}
		res=0;
		dfs(1,0);
	
		mx=max(mx,res);
		return ;
	}
	for(int i=0;i<n;i++)
	{
		c[x]=i;
		dg(x+1);
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		memset(h,-1,sizeof(h));
	idx=0;
		mx=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			add(i,p[i]);
			add(p[i],i);	
		}
		dg(1);
		cout<<mx<<endl;
	}
	dfs(1,0);
	return 0;
}
/*2
5 2
1 1 2 2
7 2
1 1 2 2 2 3*/

