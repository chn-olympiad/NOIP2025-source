#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		s=(s<<3)+(s<<1)+(ch^48);
		ch=getchar();
	}
	return s*w;
}
inline void print(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10)print(x/10);
	putchar(x%10+48);
}
int T,n,m;
struct node
{
	int v,next;
}e[1000010];
const int inf=1e9;
int eid=1,head[10010],dep[1000010],si[1000010];
int cnt[1000010];
inline int lowbit(int x)
{
	return x&(-x);
}
inline void insert(int u,int v)
{
	e[eid].v=v;
	e[eid].next=head[u];
	head[u]=eid++;
}
inline void dfs(int u,int fa)
{
	dep[u]=dep[fa]+1;
	si[u]=1;
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].v;
		if(v==fa)continue;
		dfs(v,u);
//		cout<<"uv:"<<u<<' '<<v<<'\n';
		si[u]=si[u]+si[v];
	}
}
int f[20][100010],g[100010];
inline void dp(int u,int fa)
{
	for(int i=0;i<n;i++)
	{
		f[u][1<<i]=((i==0));
	}
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].v;
		if(v==fa)continue;
		dp(v,u);
		for(int j=0;j<(1<<n);j++)g[j]=-inf;
		for(int j=0;j<(1<<n);j++)
		{
			if(f[u][j]==-inf)continue;
			for(int k=0;k<(1<<n);k++)
			{
//				if(u==2&&((j|k)==15)&&f[u][j]+f[v][k]+cnt[j|k]-cnt[j]==5)
//				{
//					cout<<"to:"<<u<<' '<<v<<' '<<f[u][j]<<' '<<f[v][k]<<' '<<j<<' '<<k<<' '<<f[u][j]+f[v][k]+cnt[j|k]-cnt[j]<<"\n";
//				}
				g[j|k]=max(g[j|k],f[u][j]+f[v][k]+cnt[j|k]-cnt[j]);
			}
		}
		for(int j=0;j<(1<<n);j++)f[u][j]=g[j];
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int i=1;i<=1000000;i++)
	{
		int tot=0;
		for(int j=0;j<20;j++)
		{
			if(i&(1<<j))tot++;
			else break;
		}
		cnt[i]=tot;
	}
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		memset(head,0,sizeof(head));
		eid=1;
		for(int i=2;i<=n;i++)
		{
			int p=read();
			insert(p,i);
		}
		dep[0]=-1;
		dfs(1,0);
		bool flg=1;
		for(int i=1;i<=n;i++)
		{
			if(dep[i]>2)
			{
				flg=0;
			}
//			cout<<dep[i]<<'\n';
		}
//		puts(""); 
		if(flg)
		{
//			cerr<<"qwq";
			int ans=0,ma=0;
			for(int i=1;i<=n;i++)
			{
				if(dep[i]==1)
				{
					if(si[i]==1)
					{
//						cerr<<"qwq";
						ans++;
						ma=max(ma,1ll);
					}
					else
					{
						ans=ans+si[i]+1;
						ma=max(ma,si[i]);
					}
				}
			}
			ans=ans+ma+1;
			print(ans);
			puts("");
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<(1<<n);j++)
			{
				f[i][j]=-inf;
			}
		}
		dp(1,0);
//		cout<<"fff:"<<f[2][15]<<"\n";
		int ans=0;
		for(int i=0;i<(1<<n);i++)
		{
			ans=max(ans,f[1][i]);
		}
		print(ans);
		puts("");
	}
}
/*
1
3 2
1 2
*/
