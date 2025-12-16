#include <bits/stdc++.h>

using namespace std;

#define gc() getchar()
#define pc(x) putchar(x)
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n';

inline int read()
{
	int x=0,f=1;char c=gc();
	while(!isdigit(c)) {if(c=='-') {f=-1;}c=gc();}
	while(isdigit(c)) {x=x*10+c-'0';c=gc();}
	return x*f;
}

inline void write(int x)
{
	if(x<0) {pc('-');x=-x;}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

inline void print(int x)
{
	write(x);pc('\n');
	return ;
}

int n,m;
int a[100010];
int p[100010];
int f[100010];
vector<int> e[100010];
bool vis[10][10];

void dfs(int x)
{
	vis[x][a[x]]=1;
	for(int to:e[x])
	{
		dfs(to);
		for(int i=0;i<n;i++) {vis[x][i]|=vis[to][i];}
	}
	for(int i=0;i<=n;i++) {if(!vis[x][i]) {p[x]=i;break;}}
	return ;
}

int maxn=0;

void getans()
{
	int ans=0;
	for(int i=1;i<=n;i++) 
	{
		p[i]=0;
		for(int j=0;j<=n;j++) {vis[i][j]=0;}
	}
	dfs(1);
	for(int i=1;i<=n;i++) {ans+=p[i];}
	maxn=max(maxn,ans);
	return ;
}

void DFS(int x)
{
	if(x==n+1) {getans();return ;}
	for(int j=0;j<n;j++)
	{
		a[x]=j;DFS(x+1);
	}
	return ;
}
int Time=clock();
int T;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		maxn=0;
		n=read();m=read();
		for(int i=2;i<=n;i++) 
		{
			f[i]=read();e[f[i]].push_back(i);
		}
		DFS(1);
		for(int i=1;i<=n;i++) {e[i].clear();}
		print(maxn);
	}
	//~ look_time;
	return 0;
}

