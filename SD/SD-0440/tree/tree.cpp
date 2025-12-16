#include<iostream>
#include<cstdio>
#include<cstring>
#include<iomanip>
#include<algorithm>
#include<string>
#include<cmath>
#include<stack>
#include<queue>
#include<set>
#include<map>
using namespace std;
#define MAXN 1010
#define R(x) x=read()
#define W(x) write(x)
#define int long long
inline int read()
{
	int x,y;
	char c=getchar();
	x=0,y=1;
	while(c<'0'||c>'9') {if(c=='-') y=-1;c=getchar();}
	while(c>='0'&&c<='9') {x=(x<<1)+(x<<3)+(c^'0');c=getchar();}
	return x*y; 
}
inline void write(int x)
{
	if(x<0) {putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int tot[MAXN][MAXN];
void dfs(int,int);
void solve(int);
int a[MAXN];
struct node
{
	int nxt;
	int to;
}edge[MAXN*2];
void add_edge(int,int);
int head[MAXN],num_edge=0;
int ans=0;
int maxn=0;
int n;
int t[MAXN];
int col[MAXN][MAXN];
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	R(T);
	while(T--)
	{
		R(n);
		int h;
		R(h);
		for(int i=2;i<=n;i++)
		{
			int x;
			R(x);
			add_edge(i,x);
			add_edge(x,i);
			tot[x][++t[x]]=i;
		}
		solve(1);
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				tot[i][j]=0,t[j]=head[j]=0;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				col[i][j]=0;
		cout<<maxn<<endl;
		maxn=0;
		ans=0;
		num_edge=0;
	}
	return 0;
}
void solve(int st)
{
	if(st==n+1)
	{
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				col[i][j]=0;
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<' ';
//		cout<<endl; 
		dfs(1,0);
//		if(ans==8)
//		{
//			for(int i=1;i<=n;i++)
//				cout<<a[i]<<' ';
//			cout<<endl;
//		}
			
		maxn=max(maxn,ans);
		ans=0;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[st]=i;
		solve(st+1);
	}
}
void add_edge(int u,int v)
{
	num_edge++;
	edge[num_edge].nxt=head[u];
	edge[num_edge].to=v;
	head[u]=num_edge;
}
void dfs(int u,int fa)
{
	for(int i=head[u];i;i=edge[i].nxt)
	{
		int v=edge[i].to;
		if(v==fa) continue;
		dfs(v,u);
	}
	for(int i=1;i<=t[u];i++)
		for(int j=0;j<=n;j++)
			col[j][u]+=col[j][tot[u][i]];
	col[a[u]][u]++;
	for(int i=0;i<=n;i++)
		if(!col[i][u]) 
		{
			ans+=i;
			break;
		}
}
