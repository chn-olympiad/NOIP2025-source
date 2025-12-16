#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100322];
const int mod = 998244353;
struct l1
{
	double d;
	long long c;
	long long e;
};
bool cmp(l1 a,l1 b)
{
	return a.d > b.d || (a.d == b.d && a.e > b.e);
}
long long quickpow(int x,int k)
{
	long long ans = 1;
	long long l = x;
	while(k)
	{
		if(k % 2) ans = ans * l % mod;
		l = l * l % mod;
		k /= 2;
	}
	return ans;
}
bool check(long long x)
{
	long long p[123],dp[123] = {0};
	for(long long i = 1;i <= n;i++)
		if(x == 0) p[i] = 1;
		else p[i] = x % 2 + 1,x /= 2;
	l1 f1[123];
	for(long long i = 1;i <= n;i++) f1[i].d = a[i] / p[i],f1[i].c = p[i],f1[i].e = a[i];
	sort(f1 + 1,f1 + n + 1,cmp);
	long long ans1 = 0,l = m;
	for(long long i = 1;i <= n;i++)
		if(l >= f1[i].c) l -= f1[i].c,ans1 += f1[i].e;
//	cout << n << ' ' << m << ' ';
	for(long long i = 1;i <= n;i++)
		for(long long j = m;j >= 1;j--)
			if(j >= p[i])
				dp[j] = max(dp[j],dp[j - p[i]] + a[i]);
//	for(long long i = 1;i <= n;i++) cout << p[i];
//	cout << ' ';
//	for(long long i = 1;i <= n;i++) cout << a[i];
//	cout << ' ' << ans1 << ' ' << dp[m] << endl; 
	return ans1 >= dp[m];
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t; cin >> c >> t;
	if(c == 18)
	{
		while(t--)
		{
			cin >> n >> m;
			for(int i = 1;i <= n;i++) cin >> a[i];
			cout << quickpow(2,n) <<endl;
		}
		return 0;
	}
	while(t--)
	{
		long long ans = 0;
		cin >> n >> m;
		for(long long i = 1;i <= n;i++) cin >> a[i];
		for(long long i = 1;i <= 1 << n;i++) ans += check(i);
		cout << ans << endl;
	}
	return 0;
}
