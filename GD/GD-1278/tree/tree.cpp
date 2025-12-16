#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

inline int read()
{
	int x=0,f=1;
	char ch=' ';
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while ('0'<=ch&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

const int maxn=8000+10;

int T,n,m,ans,sum;
int p[maxn],d[maxn],a[maxn];
int tot=1,head[maxn],nxt[maxn*2],to[maxn*2];
bitset<maxn>S[maxn];

inline void add(int x,int y)
{
	to[++tot]=y;
	nxt[tot]=head[x];head[x]=tot;
}

inline void dfs(int x,int fa)
{
	for (int i=head[x];i;i=nxt[i])
	{
		int y=to[i];
		if (y==fa) continue;
		dfs(y,x);
		for (int j=0;j<=n;j++)
		{
			S[x][j]=S[x][j]|S[y][j];
		}
	}
	S[x][a[x]]=true;
	for (int j=0;j<=n;j++)
	{
		if (!S[x][j])
		{
			sum+=j;
			break;
		}
	}
}

inline void DFS_a(int thisp)
{
	if (thisp>n)
	{
		sum=0;
		for (int i=1;i<=n;i++) S[i].reset();
		dfs(1,0);
		ans=max(ans,sum);
		return;
	}
	for (int i=0;i<n;i++)
	{
		a[thisp]=i;
		DFS_a(thisp+1);
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	T=read();
	while (T--)
	{
		n=read();m=read();ans=0;
		for (int i=1;i<=n;i++)
		{
			head[i]=nxt[i]=nxt[i<<1]=to[i]=to[i<<1]=0;
		}
		tot=1;
		for (int i=2;i<=n;i++)
		{
			p[i]=read();
			d[i]=d[p[i]]+1;
			add(i,p[i]);add(p[i],i);
		}
		DFS_a(1);
		cout<<ans<<"\n";
	}
	
	return 0;
}
