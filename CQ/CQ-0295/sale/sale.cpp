#include<bits/stdc++.h>
using namespace std;
namespace IO {
	constexpr int bufsize = 230005;
	char buf[bufsize], *f1, *f2;
	char gtchar() {return f1 == f2 && (f2 = buf + fread(f1 = buf, 1, bufsize, stdin)) == buf? EOF: *(f1++);}
	template<typename t> void read(t &ret)
	{
		int f = ret = 0;
		char ch = gtchar();
		while(!isdigit(ch)) f = ch == '-', ch = gtchar();
		while(isdigit(ch)) ret = ret * 10 + (ch ^ 48), ch = gtchar();
		if(f) ret = -ret;
	}
	template<typename t, typename ...T> void read(t &a, T &...b) {read(a), read(b...);}
}using IO::read;
constexpr int maxn = 5005, mod = 998244353;
typedef long long ll;
int c, T, n, m, a[maxn];
void sub1()//n<=5
{
	pair<int, pair<int, int> > b[15];
	int sz[15];
	while(T--)
	{
		read(n, m);
		for(int i = 1; i <= n; ++i) read(a[i]), a[i] <<= 1;
		int lim = 1 << n, cnt = 0;
		for(int S = 0; S < lim; ++S)
		{
			for(int i = 1; i <= n; ++i)
				b[i] = {(sz[i] = S >> i - 1 & 1)++? (a[i] >> 1): a[i], {a[i], -i}};
			sort(b + 1, b + 1 + n, greater<pair<int, pair<int, int> > >());
			int tmp = m;
			ll val = 0;
			for(int i = 1; i <= n; ++i)
			{
				// printf("sz %d:%d\n", sz, b[i].second.first);
				if(tmp >= sz[-b[i].second.second])
					tmp -= sz[-b[i].second.second],
					val += b[i].second.first;
			}
			ll mx = 0;
			for(int SS = 0; SS < lim; ++SS)
			{
				int tmp = 0;
				ll V = 0;
				for(int i = 1; i <= n; ++i) if(SS >> i - 1 & 1)
					tmp += sz[i], V += a[i];
				if(tmp <= m && mx < V) mx = V;
			}
			if(mx == val) ++cnt;
			// printf("%d:%lld\n", S, mx);
		}
		printf("%d\n", cnt);
	}
}
int qpow(ll a, int b)
{
	ll ret = 1;
	while(b)
	{
		if(b & 1) ret = ret * a % mod;
		b >>= 1;
		a = a * a % mod;
	}
	return ret;
}
void sub2()
{
	while(T--)
	{
		read(n, m);
		for(int i = 1; i <= n; i++) read(a[i]);
		sort(a + 1, a + 1 + n);
		//2
		int it = n;
		while(a[it] * 2 > a[n]) --it;
		int ans = qpow(2, it);
		//1
		printf("%d\n", ans);
	}
}
int main()
{
	// freopen("../down/sale/sale2.in", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	read(c, T);
	if(c <= 5) sub1();
	else if(7 <= c && c <= 9 || c == 14 || c == 15) sub2();
	else if(c == 16)
	{
		while(T--)
		{
			read(n, m);
			for(int i = 1; i <= n; i++) read(a[i]);
			printf("%d\n", qpow(2, n));
		}
	}
	return 0;
}