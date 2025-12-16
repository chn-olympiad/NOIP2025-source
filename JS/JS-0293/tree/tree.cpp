// O(n^n) 8pts
#include<bits/stdc++.h>
using namespace std;
#define F(i,x,y) for(int i=(x);i<=(y);i++)
#define DF(i,x,y) for(int i=(x);i>=(y);i--)
#define lft u<<1
#define rgt u<<1|1
#define PII pair<int,int>
#define x first
#define y second
const int N = 1e4+10 , M = N << 1;
int T,n,m,ans;
int e[M],ne[M],h[N],idx;
int dep[N];
int w[N];

void add(int a,int b)
{
	e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
void dfs0(int u)
{
	for(int i=h[u];~i;i=ne[i])
	{
		int j=e[i];
		dep[j]=dep[u]+1;
		dfs0(j);
	}
}
int calc(vector<int> S)
{
	int me=0;
	for(int k=0;k<S.size();k++)
		  if(me==S[k])me++;
	return me;
}
int sum;
vector<int> b[N]; // exist
void dfs1(int u)
{
	for(int i=h[u];~i;i=ne[i])
	{
		int j=e[i];
		dfs1(j);
		for(int k=0;k<b[j].size();k++)
		  b[u].push_back(b[j][k]);
	}
	b[u].push_back(w[u]);
	sum+=calc(b[u]);
}
void dfsw(int now)
{
	if(now==n+1)
	{
		for(int i=1;i<=n;i++)
		 b[i].clear();
		sum=0;dfs1(1);
		ans=max(ans,sum);
		return ;
	}
	for(int v=0;v<n;v++)
	  w[now]=v,dfsw(now+1);
}
int rd()
{
	int x=0,f=1;char c;c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c-'0');
	return x*f;
}
void pt(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<=9)putchar(x+'0');
	else
	{
		pt(x/10);
		putchar(x%10+'0');
	}
}
void print(int x)
{
	pt(x);puts("");
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	
	T=rd();
	while(T--)
	{
		memset(h,-1,sizeof h);
		ans=0,idx=0;
		n=rd(),m=rd();
		F(i,2,n)
		{
			int u;u=rd();
			add(u,i);
		}
		dfs0(1);
		dfsw(1);
		print(ans);
	}
	return 0;
}
