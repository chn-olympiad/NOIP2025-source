#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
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
constexpr int maxn = 100005;
int n, x[maxn], y[maxn];
ll m, now;
int main()
{
	// freopen("../down/candy/candy7.in", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n, m);
	int mn = 2e9;
	for(int i = 1; i <= n; ++i) read(x[i], y[i]), mn = min(mn, x[i] + y[i]);
	ll tmp = m / mn, ans = tmp * 2;
	m %= mn;
	sort(x + 1, x + 1 + n);
	ll sum = 0;
	for(int i = 1; i <= n; ++i)
	{
		sum += x[i];
		ll t = sum > m? (sum - m - 1) / mn + 1: 0;
		if(t > tmp) break;
		ans = max(ans, (tmp - t << 1) + i);
	}
	printf("%lld\n", ans);
	return 0;
}
/*
m/min{x+y}
*/