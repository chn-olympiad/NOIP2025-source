#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 998244353, N = 5e3+10 ;
int c,T;
int n,m;
int a[N];
int f[N];
int pai[N];
int ans;
void init()
{
	pai[1]=1;
	for(int i=2;i<=5000;i++) pai[i] = pai[i-1] * i % MOD ;
}
int C(int a,int b)
{
	return pai[b] * qpow(a,MOD-2) % MOD * qpow(b-a,MOD-2) % MOD ;
}
struct stu
{
	int yuan,xjb,idx,v;
}arr[N];
int qpow(int a,int b)
{
	int res = 1 ;
	while(b)
	{
		if( b&1 ) res = res * a % MOD ;
		a = a * a % MOD ;
		b>>=1;
	}
	return res ;
}
void solveB()
{
	init();
	while(T--)
	{
		ans = 0 ;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		if( m <= n )  printf("%lld\n",qpow(2,n)); 
		else
		{
			for(int x=1;x<=n;x++)
			{
				int y = n - x ;
				if( x + y * 2 <= m ) ans = ( ans + C(n,x) ) % MOD ;
			}
			printf("%lld\n",ans);
		}
	}
}
void solveA()
{
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		printf("%lld\n",qpow(2,n));
	}
}
bool cmp1(stu a,stu b)
{
	if( a.xjb != b.xjb ) return a.xjb > b.xjb ;
	else if( a.xjb == b.xjb && a.yuan !=b.yuan ) return a.yuan > b.yuan ;
	else return a.idx < b.idx ;
}
bool cmp2(stu a,stu b)
{
	return a.idx < b.idx ;
}
void dfs(int x)
{
	if( x == n+1 )
	{
		sort(arr+1,arr+1+n,cmp1);
		for(int i=1;i<=m;i++) f[i] = 0 ;
		int cur = m ;
		int sum = 0 ;
		for(int i=1;i<=n;i++)
		{
			if( cur >= arr[i].v ) cur-=arr[i].v,sum+=arr[i].yuan/2;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=arr[i].v;j--)
				f[j] = max( f[j],f[j-arr[i].v]+arr[i].yuan/2 );
		}
		if(sum==f[m]) ans++;
		sort(arr+1,arr+1+n,cmp2);
		return ;
	}
	arr[x].xjb = arr[x].yuan / 2;
	arr[x].v = 2 ;
	dfs(x+1);
	arr[x].xjb = arr[x].yuan ;
	arr[x].v = 1 ;
	dfs(x+1);
	return ;
}
void solve_dfs()
{
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&arr[i].yuan),arr[i].yuan*=2,arr[i].idx=i;
		dfs(1);
		printf("%lld\n",ans);
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if( c>=10&&c<=12 || c>=19&&c<=20 ) solveB(); 
	else if(c==18) solveA();
	else if(c<=5) solve_dfs();
	else
	{
		init();
		while(T--)
		{
			ans = 0 ;
			scanf("%lld%lld",&n,&m);
			if( m == 2*n-1 ) 
			{
				printf("%lld\n",qpow(2,n));
			}
			for(int i=1;i<=n;i++) scanf("%lld",a+i);
			for(int x=1;i<=n;i++)
			{
				int y = n - x ;
				if( x + y * 2 <= m ) ans = ( ans + C(n,x) ) % MOD ;
			}
			printf("%lld\n",ans);
		}		
	}
	return 0;
}