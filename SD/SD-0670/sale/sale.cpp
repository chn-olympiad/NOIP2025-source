#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define PII pair<int,int>
#define c(x) cerr<<#x<<" = "<<x<<endl;
#define lowbit x&-x
#define P(x,y) make_pair(x,y)

using namespace std;
const int N=50010,mod=998244353;
int n,m;
int a[N];
int vis[N];
int ans=0;
struct node{
	int a,w;
}s[N];
bool cmp(node a,node b)
{
	if(a.a*b.w==b.a*a.w) return a.a>b.a;
	return a.a*b.w>b.a*a.w;
}
int dp[2*N];
void getans()
{
	for(int i=1;i<=n;i++)
	{
		s[i].a=a[i],s[i].w=vis[i];
	}
	sort(s+1,s+n+1,cmp);
	int m1=m,cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(s[i].w<=m1)
		{
			m1-=s[i].w;
			cnt+=s[i].a;
		}
	}
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)
		for(int j=m;j>=s[i].w;j--)
		 	dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
	if(cnt==dp[m])
	{
		ans++;
	} 
}
void dfs(int u)
{
	if(u>n)
	{
		getans();
		return ;
	}
	for(int i=1;i<=2;i++)
	{
		vis[u]=i;
		dfs(u+1); 
	}
}
void solve1()
{
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)	scanf("%lld",&a[i]);
	dfs(1);
	cout<<ans<<endl;
	ans=0;
}
int qpow(int a,int b)
{
	int res=1;
	for(;b;b>>=1)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=0,t=0;
	scanf("%lld%lld",&c,&t);
	if(c<=5)
	{
		while(t--) solve1();
	}
	if(c==18)
	{
		while(t--)
		{
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++)	scanf("%lld",&a[i]);
			cout<<qpow(2,n)<<endl;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
