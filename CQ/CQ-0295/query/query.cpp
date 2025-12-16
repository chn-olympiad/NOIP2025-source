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
constexpr int maxn = 50005;
typedef long long ll;
int n, q, a[maxn], l[maxn], r[maxn];
ll s[maxn], st[16][maxn];
ll querymin(int l, int r)
{
	int len = __lg(r - l + 1);
	return min(st[len][l], st[len][r - (1 << len) + 1]);
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	read(n);
	for(int i = 1; i <= n; ++i) read(a[i]), st[0][i] = s[i] = s[i - 1] + a[i];
	for(int i = 1; i < 16; ++i) for(int j = 0; j <= n; ++j)
		st[i][j] = min(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
	read(q);
	bool f1 = 1;
	for(int i = 1; i <= q; ++i) read(l[i], r[i]), f1 &= l[i] == r[i];
	if(f1)
	{
		for(int i = 1; i <= q; ++i)
		{
			unsigned long long ret = 0;
			for(int j = 1; j <= n; ++j)
			{
				ll val = -1e18;
				for(int k = max(l[i], j); k <= min(n, j + l[i] - 1); k++)
					val = max(val, s[k] - s[k - l[i]]);
				unsigned long long tmp = j;
				tmp *= val;
				ret ^= tmp;
			}
			printf("%llu\n", ret);
		}
		return 0;
	}
	for(int i = 1; i <= q; ++i)
	{
		unsigned long long ret = 0;
		for(int j = 1; j <= n; ++j)
		{
			ll val = -1e18;
			for(int k = max(l[i], j); k <= min(n, j + r[i] - 1); k++)
			{
				int left = max(1, k - r[i] + 1), right = min(j, k - l[i] + 1);
				val = max(val, s[k] - querymin(left - 1, right - 1));
			}
			unsigned long long tmp = j;
			tmp *= val;
			ret ^= tmp;
		}
		printf("%llu\n", ret);
	}
	return 0;
}