#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define fr first
#define se second
#define LL long long
const int maxn=8005;
using namespace std;
bool st;
int n,m;
LL f[400][400][400],g[400][400];
vector<int>v[maxn];
int siz[maxn];
LL read()
{
	LL l=0,k=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') k=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		l=l*10-'0'+ch;
		ch=getchar();
	}
	return l*k;
}
void write(LL x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) write(x/10);
	putchar(x%10+'0');
}
LL lst[400],now[400];
int fa[maxn];
void dfs(int x)
{
	siz[x]=1;
	f[x][0][1]=0;
	for (int y:v[x])
	{
		dfs(y);
//		cout<<x<<" "<<y<<endl;
		memset(g,0xef,sizeof(g));
		int ed=max(siz[x],siz[y]);
		for (int j=0;j<=ed;j++) g[0][j]=f[y][0][j];
		for (int i=1;i<=ed;i++) for (int j=0;j<=ed;j++)
			g[i][j]=max(f[y][i][j],g[i-1][j]);
		memset(lst,0xef,sizeof(lst));
		for (int i=0;i<=ed;i++)//当前 mex
		{
			for (int j=0;j<=siz[x];j++) lst[j]=max(lst[j],now[j]=f[x][i][j]);
			for (int j=0;j<=siz[x];j++) for (int k=0;k<=siz[y];k++)
				f[x][i][j+k]=max(f[x][i][j+k],max(lst[j]+f[y][i][k],now[j]+g[i][k]));
		}
		siz[x]+=siz[y];
//		cout<<x<<":"<<y<<endl;
//		for (int i=0;i<=siz[x];i++)
//		{
//			for (int j=0;j<=siz[x];j++) cout<<(f[x][i][j]<0?-1:f[x][i][j])<<" ";
//			cout<<endl;
//		}
	}
	for (int i=0;i<=siz[x];i++)
		for (int j=1;j<=siz[x];j++) f[x][i+1][j-1]=max(f[x][i+1][j-1],f[x][i][j]);
	for (int i=0;i<=siz[x];i++)
		for (int j=0;j<=siz[x];j++) f[x][i][j]+=i;
//	cout<<x<<":"<<endl;
//	for (int i=0;i<=siz[x];i++)
//	{
//		for (int j=0;j<=siz[x];j++) cout<<(f[x][i][j]<0?-1:f[x][i][j])<<" ";
//		cout<<endl;
//	}
}
void clr()
{
	memset(f,0xef,sizeof(f));
	for (int i=1;i<=n;i++) v[i].clear(); 
}
int dep[maxn];
bool ed;
void ddfs(int x)
{
	for (int y:v[x])
	{
		dep[y]=dep[x]+1;
		ddfs(y);
	}
}
void mian()
{
	clr();
	n=read();m=read(); 
	for (int i=2;i<=n;i++)
	{
		fa[i]=read();
		v[fa[i]].pb(i);
	}
	if (n>=400)
	{
		ddfs(1);
		LL ans=0;int mx=0;
		for (int i=1;i<=n;i++) mx=max(mx,dep[i]);
		for (int i=1;i<=n;i++) ans+=mx-dep[i]+1;
		write(ans);putchar('\n');
		return;
	}
	dfs(1);
	LL ans=0;
	for (int i=1;i<=n;i++) ans=max(ans,f[1][i][0]);
	write(ans);putchar('\n');
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	cout<<(&ed-&st)/1024/1024<<endl;
	int T=read(); 
	while (T--) mian();
}
/*
1 
7 2
1 1 2 2 2 3


我们维护一定量的自由点
以及一个 mex
首先你知道父亲的 mex 一定大于等于儿子 mex 的最大值
你不钦定的话，那 mex 就是最大的儿子 mex
首先，你知道有一种构造是 \sum revdep 的
每个数你上调一位，最多产生 dep 的贡献
除非你是单链
*/ 
