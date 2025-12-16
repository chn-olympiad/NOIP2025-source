#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
using namespace std;
#define ll long long
#define N 50010
#define mod 998244353
int n,m,a[N];
struct node
{
	int a,w;
	double p;
	bool operator < (node another)
	{
		if(p==another.p)
			return a>another.a;
		return p>another.p;
	}
}b[N];
vector<int> w;
ll ans;
ll dp[N<<2];
ll stdans()
{
	for(int i=0;i<=m;++i)
		dp[i]=0;
	for(int i=0;i<n;++i)
		for(int j=m;j>=0;--j)
			if(j>=w[i]) dp[j]=max(dp[j],dp[j-w[i]]+a[i+1]);
	return dp[m];
}
bool pd()
{
	for(int i=1;i<=n;++i)
		b[i].a=a[i];
	for(int i=1;i<=n;++i)
		b[i].p=1.0*b[i].a/w[i-1],b[i].w=w[i-1];
	sort(b+1,b+n+1);
	ll temp=m,candies=0;
	for(int i=1;i<=n;++i)
		if(temp>=b[i].w) temp-=b[i].w,candies+=b[i].a;
//	cout<<candies<<'\n';
	if(candies==stdans())
		return 1;
	return 0;
}
void dfs(int dep)
{
	if(dep==n+1)
	{
		if(pd()) ++ans,ans%=mod;
		return;
	}
	w.push_back(1);
	dfs(dep+1);
	w.pop_back();

	w.push_back(2);
	dfs(dep+1);
	w.pop_back();
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T,c;
	cin>>c>>T;
	w.reserve(N);
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;++i)
			cin>>a[i],b[i].a=a[i];
//		cout<<stdans()<<'\n';
		dfs(1);
		cout<<ans<<'\n';
		ans=0;
	}
	
	
	return 0;
}
/*
0 1
3 2
1 3 5


*/
