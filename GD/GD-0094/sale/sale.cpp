#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define eb emplace_back
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define debug(...) fprintf(stderr,__VA_ARGS__)
bool memst;
namespace cyzz
{
	#define N 5005
	#define mod 998244353
	inline void Add(int &x,int y){x+=y;(x>=mod)&&(x-=mod);}
	int TEST;
	int pw[N];
	void init(int n)
	{
		pw[0]=1;
		rep(i,1,n) pw[i]=2ll*pw[i-1]%mod;
	}
	int n,m,a[N],b[N];
	struct Node
	{
		int x,y;
		bool operator<(const Node &_)const
		{
			if(x*_.y==_.x*y)
				return x>_.x;
			return x*_.y>_.x*y;
		}
	}c[N];
	int ans;
	void calc()
	{
		rep(i,1,n) c[i]={a[i],b[i]};
		sort(c+1,c+n+1);
		int llst1=0,lst1=0,lst2=0;
		bool flag=0;int rest=m;
		c[n+1]={0,1};
		rep(i,1,n+1) if(rest>=c[i].y)
		{
			if(c[i].y==1)
				rest--,llst1=lst1,lst1=i;
			else
				rest-=2,lst2=i;
		}
		if(llst1)
		{
			rep(i,lst2+1,n) if(c[i].y==2&&c[i].x>c[llst1].x+c[lst1].x)
				{flag=1;break;}
		}
		if(!flag) ans++;
	}
	void dfs(int dep)
	{
		if(dep>n) return calc();
		b[dep]=1;dfs(dep+1);b[dep]=2;dfs(dep+1);
	}
	void solve()
	{
		scanf("%d%d",&n,&m);
		bool flag=1;
		rep(i,1,n) scanf("%d",&a[i]),flag&=(a[i]==a[1]);
		if(flag) return printf("%d\n",pw[n]),void();
		ans=0;dfs(1);
		printf("%d\n",ans);
	}
	void MAIN()
	{
		int T;scanf("%d%d",&TEST,&T);
		init(N-5);while(T--) solve();
	}
}bool memed;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cyzz::MAIN();
	debug("%.2lfms %.2lfMB",1000.0*clock()/CLOCKS_PER_SEC,
		abs(&memst-&memed)/1024./1024);
}