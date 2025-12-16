#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fc(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
const int mod=1e9+7;
int qpow(int a,int b)
{
	int base=1%mod;
	while(b)
	{
		if(b&1) base=base*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return base;
}
struct LBT{
	vector<int> c1,c2;
	int n;
	LBT(int _n)
	{
		n=_n;
		c1.resize(n+2);
		c2.resize(n+2);
	}
	void add(int p,int v)
	{
		for(int i=max(1ll,p);i<=n;i+=i&-i) c1[i]+=v,c2[i]+=p*v;
	}
	void add(int l,int r,int v)
	{
		add(l,v),add(r+1,-v);
	}
	int que(int p)
	{
		int ans=0;
		for(int i=p;i>=1;i-=i&-i) ans+=(p+1)*c1[i]-c2[i];
		return ans;
	}
	int que(int l,int r)
	{
		return que(r)-que(l-1);
	}
};
struct Disjoint_Set{
	vector<int> f,sz;
	int n;
	Disjoint_Set(int _n)
	{
		n=_n;
		f.resize(n+1);
		sz.resize(n+1);
	}
	void init()
	{
		for(int i=1;i<=n;i++) f[i]=i,sz[i]=1;
	}
	int find(int x)
	{
		return f[x]==x?x:f[x]=find(f[x]);
	}
	void merge(int x,int y)
	{
		x=find(x),y=find(y);
		if(x==y) return ;
		if(sz[x]<=sz[y])
		{
			sz[y]+=sz[x];
			f[x]=y;
		}
		else{
			sz[x]+=sz[y];
			f[y]=x;
		}
	}
};
//考虑bfs版本染色 我们 会发现按照
const int N=8010;
int deg[N];
vector<int> E[N],ee[N]; 
int mex[N];
bitset<N> bt[N];
int ans=0;
void dfs(int u,int f)
{
	bt[u][mex[u]]=1;
	for(auto to:ee[u])
	{
		if(to==f) continue;
		dfs(to,u);
		bt[u]|=bt[to];
	}
}
//考虑子树全做贡献的权值 还有子树为当前节点造势 
void solve()
{
	ans=0;
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) E[i].clear(),ee[i].clear(),deg[i]=0,bt[i].reset();
	for(int i=1;i<=n;i++) mex[i]=0;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		E[i].emplace_back(x);
		ee[x].emplace_back(i);
		deg[x]++;
	} 
	queue<int> q;
	for(int i=1;i<=n;i++) if(!deg[i]) q.push(i);//应该填的值 
	for(int i=1;i<=n;i++)
	{
		int cnt=0;
		for(auto to:ee[i])
		{
			if(!deg[to]) mex[to]=cnt++;
		}
	}
	while(q.size())
	{
		int u=q.front();
		q.pop();
		for(auto to:E[u])
		{
			mex[to]=max(mex[u]+1,mex[to]);
			if(!--deg[to]) q.push(to);
		}
	}
	//子树点权搞定了 我们维护 biset就行 
	//子树内尽量不要有重复权 
	dfs(1,0); 
	for(int i=1;i<=n;i++)
	{
//		cout<<mex[i]<<' ';
		bt[i].flip();
		ans+=bt[i]._Find_first();
//		cout<<bt[i]._Find_first()<<'\n';
	}
	cout<<ans<<'\n';
}
signed main()
{
	fc("tree");
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>T;
	while(T--) solve();	
} 
