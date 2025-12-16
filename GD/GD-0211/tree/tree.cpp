#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pll pai<ll,ll>
#define fir first
#define sec second
int lowbit(int x)
{
	return (x&(-x));
}

ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}

using namespace std;
const int maxn=8009;
int deg[maxn];
int ma[maxn];
vector<int>G[maxn];
int p[maxn];
int n,m;
int val[maxn];
queue<int>q;
int a[maxn];
int sum=0;
set<int> dfs2(int u)
{
	set<int>s;
	s.insert(val[u]);
	for(auto v:G[u])
	{
		set<int>s0=dfs2(v);
		for(auto it:s0)
		{
			s.insert(it);
		}
	}
	int num=0;
	for(auto it:s)
	{
		if(it==num)num++;
		else break;
	}
	sum+=num;
	return s;
}
int ans;
void dfs(int k)
{
	if(k==n+1)
	{
		sum=0;
		set<int>s=dfs2(1);
		ans=max(ans,sum);
		return;
	}
	int u=a[k];
	for(int i=ma[u]+1;i<=n-1;i++)
	{
		val[u]=i;
		int tmp=ma[p[u]];
		ma[p[u]]=max(ma[p[u]],i);
		dfs(k+1);
		ma[p[u]]=tmp;
	}
}
void solve()
{
	ans=0;
	n=read();m=read();
	for(int i=1;i<=n;i++)G[i].resize(0);
//	memset(g,-0x3f,sizeof(g)); 
///	memset(f,-0x3f,sizeof(f));
	for(int i=2;i<=n;i++)
	{
		p[i]=read();
		G[p[i]].push_back(i);
		deg[p[i]]++;
	}
	for(int i=1;i<=n;i++)
	{
		ma[i]=-1;
		if(!deg[i])q.push(i);
	}
	int now=0; 
	while(!q.empty())
	{
		int u=q.front();q.pop();
		a[++now]=u;
		if(--deg[p[u]]==0)q.push(p[u]);
	}
	dfs(1);
	printf("%d\n",ans);
//	for(int i=1;i<=n;i++)
//	{
//		f[i][1]=1;
//		g[i][0][1]=g[i][1][1]=1;
//	}
//	dep[1]=m;
//	dfs(1);
//	for(int i=1;i<=1;i++)
//	{
//		for(int j=1;j<(1<<n);j++)
//		{
//			
//	//	printf("[%d %d %d]\n",i,j,f[i][j]);
//		}
//	}
//	int ans=0;
//	for(int i=0;i<(1<<n);i++)
//	{
//		ans=max(ans,f[1][i]);
//	}
//	printf("%d\n",ans);
}
int pop_cnt(int x)
{
	int res=0;
	while(x)
	{
		if(x&1)res++;
		else break;
		x>>=1;
	}
	return res;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	for(int i=0;i<(1<<19);i++)
//	{
//		val[i]=pop_cnt(i);
//	}
//	cout<<val[15]<<endl;
	int T=1;
	T=read();
	while(T--)solve();
}

