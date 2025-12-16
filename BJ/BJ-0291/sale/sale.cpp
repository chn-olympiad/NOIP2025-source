#include<bits/stdc++.h>
#define MAXN 5010
#define mod 998244353
using namespace std;

int c, t;
int n, m;
int a[MAXN];
long long ans[MAXN];

long long quickpow(int a, int b, int p){
	long long res = 1;
	while(b > 1)
	{
		if(b % 2 == 1)
		{
			res *= a;
			res %= p;
			b--;
		}
		res *= (a * a);
		res %= p;
		b >>= 1;
	}
	return res;
}

int f(int m){
	int x;
	if(m % 2 == 0) x = (m >> 1) + 1;
	else
	{
		m++;
		x = m >> 1;
	}
	return x;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	int cnt = 0;
	while(t--)
	{
		bool f1 = true;
		cnt++;
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
		for(int i = 2; i <= n; i++)
		{
			if(a[i] != a[i - 1]) f1 = false;
		}
		if(f1)
		{
			ans[cnt] = n + 1;
			ans[cnt] %= mod;
			continue;
		}
		ans[cnt] = quickpow(2, n, mod);
		sort(a + 1, a + n + 1);
		for(int i = n; i >= 1; i--)
		{
			double ax = (double)a[i] / 2;
			if(ax < (double)a[i - 1]) 
			{
				ans[cnt] -= f(m);
				ans[cnt] %= mod;
			}
		}
		ans[cnt] %= mod;
	}
	for(int i = 1; i <= cnt; i++) printf("%lld\n", ans[i]);
	return 0;
}
