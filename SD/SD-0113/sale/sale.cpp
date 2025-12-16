#include <bits/stdc++.h>//28
#define int long long
using namespace std;
const int N=2e5+10,mod=998244353;
int c,t,n,m,ans,J[N],a[N],vis[N],f[105][105];
struct node{
	int val,id,sign;
}b[N];
bool cmp(node x,node y)
{
	double a=x.val*1.0/x.id;
	double b=y.val*1.0/y.id;
	if(a!=b) return a>b;
	if(x.val!=y.val) return x.val>y.val;
	return x.sign<y.sign;
}
void init()
{
	J[0]=1;
	for(int i=1;i<N;i++) J[i]=J[i-1]*i%mod;
}
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
int C(int x,int y)
{
	return (((J[x]*qpow(J[x-y],mod-2))%mod)*qpow(J[y],mod-2))%mod;
}
void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			b[i].val=a[i];
			b[i].id=vis[i]+1;
			b[i].sign=i;
		}
		sort(b+1,b+n+1,cmp);
		int M=m,res1=0,res2=0;
		for(int i=1;i<=n;i++)
		{
			if(M>=b[i].id)
			{
				M-=b[i].id;
				res1+=b[i].val;
			}
		} 
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++) f[i][j]=0;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++) 
				if(j>=b[i].id) f[i][j]=max(f[i-1][j],f[i-1][j-b[i].id]+b[i].val);
		}
		res2=f[n][m];
		if(res2<=res1) ans++;
		return ;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=0;
	dfs(x+1);
}
void solve_1_5()
{
	ans=0;
	dfs(1);
}
void solve_17()
{
	ans=qpow(2,n)%mod;
	for(int i=1;i<=n;i++)
	{
		int res1=0,res2=0;
		for(int j=1;j<=n;j++)
		{
			b[j].val=j;
			b[j].id=1;
			b[j].sign=j;
			if(j==i) b[j].id++;
			else res1+=b[j].val;
		}
		sort(b+1,b+n+1,cmp);
		for(int j=1;j<=n-1;j++)
		{
			res2+=b[j].val;
		} 
		if(res2<res1) ans--;
	}
	ans=(ans+mod)%mod;
}
void solve_16__18()
{
	ans=qpow(2,n)%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	init();
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5) solve_1_5();
		if(c==16||c==18) solve_16__18;
		if(c==17) solve_17();
		cout<<ans<<'\n';
	}
	return 0;
}
