#include<bits/stdc++.h>
#define int long long
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define mp make_pair
#define x first
#define y second
#define ep emplace_back
using namespace std;
int a[50009];
int dp[5009][5009];
int C[5009][5009];
constexpr int mod=998244353,N=10009;
pii b[N];
int p[N];
void reduce(int &A)
{
	if(A>=mod)A-=mod;
}
void init(int n)
{
	F(i,0,n)
	{
		C[i][0]=1;
		F(j,1,i)reduce(C[i][j]=C[i-1][j]+C[i-1][j-1]);
	}
}
int ans=0;
int n,m;
int vis[N],id[N];
void dfs(int x)
{
	if(x==n+1)
	{
		F(i,1,n)b[i]=mp(a[i],p[i]);
		F(i,1,n)id[i]=i;
		sort(id+1,id+n+1,[](const int &A,const int &B){
			if(b[A].x*b[B].y!=b[B].x*b[A].y)return b[A].x*b[B].y>b[B].x*b[A].y;
			if(b[A].x!=b[B].x)return b[A].x>b[B].x;
			return A<B;
		});
		int sh=m,score=0,flag=1;
		F(i,1,n)
		{
			int x=id[i];
			if(sh>=b[x].y)sh-=b[x].y,score+=b[x].x,vis[x]=1;
			else vis[x]=0;
		}
		F(i,1,n)F(j,1,n)F(k,j+1,n)if(!vis[i]&&vis[j]&&vis[k]&&b[i].x>b[j].x+b[k].x)
		{
			flag=false;
		}
		F(i,1,n)F(j,1,n)if(!vis[i]&&vis[j]&&b[i].x>b[j].x&&sh+b[j].y>=b[i].y)
		{
			flag=false;
		}
		if(flag)reduce(ans+=flag);
		return ;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}
void solve()
{
	cin>>n>>m;
	F(i,1,n)cin>>a[i],a[i]<<=1;
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(5000);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
