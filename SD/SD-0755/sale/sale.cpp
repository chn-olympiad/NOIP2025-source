#include<bits/stdc++.h>
using namespace std;
const int MX = 5e3;
const long long mod = 998244353;
struct node
{
	long long a,w;
	int id;
};
long long a[MX + 10],m;
long long w[MX + 10],ans;
long long dp[MX + 10];
node x[MX + 10];
int n;
bool cmp(const node &x,const node &y)
{
	if(x.a * y.w == y.a * x.w)
	{
		if(x.a == y.a)
			return x.id < y.id;
		return x.a > y.a;
	}
	return x.a * y.w > y.a * x.w;
}
void dfs(int p)
{
	long long sum = 0,tmp = m;
	if(p == n + 1)
	{
		for(int j = 0;j <= m;++j)
			dp[j] = 0ll;
		for(int i = 1;i <= n;++i)
		{
			for(int j = m;j >= w[i];--j)
				dp[j] = max(dp[j],dp[j - w[i]] + a[i]);
		}
		for(int i = 1;i <= n;++i)
		{
			x[i].a = a[i];
			x[i].w = w[i];
			x[i].id = i;
		}
		sort(x + 1,x + n + 1,cmp);
		for(int i = 1;i <= n;++i)
		{
			if(tmp >= x[i].w)
			{
				tmp -= x[i].w;
				sum += x[i].a;
			}
		}
		if(dp[m] == sum)
			ans++;
		return;
	}
	w[p] = 1;
	dfs(p + 1);
	w[p] = 2;
	dfs(p + 1);
	return;
}
long long kasumi(long long a,int b)
{
	long long ans = 1ll;
	while(b)
	{
		if(b & 1)
			ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	long long minn,maxx;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		minn = 1e18;
		maxx = 0;
		scanf("%d%lld",&n,&m);
		for(int i = 1;i <= n;++i)
		{
			scanf("%lld",&a[i]);
			minn = min(minn,a[i]);
			maxx = max(maxx,a[i]);
		}
		if(n <= 10)
		{
			ans = 0ll;
			dfs(1);
			printf("%lld\n",ans % mod);
		}
		else if(minn == maxx)
		{
			printf("%lld\n",kasumi(2ll,n));
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657

0 1
3 2
1 3 5
*/
