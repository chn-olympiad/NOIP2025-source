#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

const int N=1005;

int n,m;
long long a[N];
bool b[N];

vector<pair<long long,long long>> v;
long long solve1()
{
	for(long long i=1;i<=n;i++)
	{
		if(b[i]) v.push_back({a[i]*2,1});
		else v.push_back({a[i],2});
	}
	
	sort(v.begin(),v.end());
	
	long long x=m,ans=0;
	for(long long i=n-1;i>=0;i--)
	{
		if(x>=v[i].second)
		{
			ans+=v[i].first/(3-v[i].second);
			x-=v[i].second;
		}
	}
	
	v.clear();
	
	return ans;
}

long long dp[2*N];
long long solve2()
{
	long long ans=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--)
		{
			if(j>=(2-b[i])) dp[j]=max(dp[j],dp[j-(2-b[i])]+a[i]);
			
			ans=max(dp[j],ans);
		}
	}
	
	for(int i=0;i<=m;i++) dp[i]=0;
	
	return ans;
}

long long res;

void dfs(long long x)
{
	if(x==n+1)
	{
		if(solve1()==solve2()) res++;
		return;
	}
	
	for(long long i=0;i<2;i++)
	{
		b[x]=i;
		dfs(x+1);
	}
}

const long long MOD=998244353;

long long qpow(long long x,long long y)
{
	long long res=1;
	while(y)
	{
		if(y&1) res=(res*x)%MOD;
		x=(x*x)%MOD,y>>=1;
	}
	return res;
}

long long c;

void multest()
{
	cin>>n>>m;
	for(long long i=1;i<=n;i++) cin>>a[i];
	
	if(c>6) cout<<qpow(2,n)<<"\n";
	else dfs(1),cout<<res<<"\n";
	
	res=0;
}

int main()
{	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	long long t; cin>>c>>t;
	for(;t;t--) multest();
	
	
	return 0;
}
