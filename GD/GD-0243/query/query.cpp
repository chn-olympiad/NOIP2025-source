#include <bits/stdc++.h>
using namespace std;
#define SPACE putchar(' ')
#define ENDL putchar('\n')
long long read()
{
	long long x = 0, f = 1;
	char c = getchar();
	while(!isdigit(c))
	{
		if (c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c))
	{
		x = (x << 3) + (x << 1) + c - '0';
		c = getchar();
	}
	return x * f;
}
void write(unsigned long long x)
{
	if (x < 0)
		putchar('-'), x = -x;
	if (x > 9)
		write(x / 10);
	putchar(x % 10 + '0');
	return;
}
const long long N = 3030;
long long n, a[N], f[N][N], p, h[N], q, l, r;
unsigned long long ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	for (long long i = 1; i <= n; i++)
		a[i] = read(), h[i] = h[i - 1] + a[i];
	multiset <long long> s;
	long long j;
	for (long long len = 1; len <= n; len++)
	{
		s.clear();
		for (long long i = 1; i <= n; i++)
		{
			j = i + len - 1;
			if (j <= n)
				s.insert(h[j] - h[i - 1]);
			if (i - len > 0)
				s.erase(s.lower_bound(h[i - 1] - h[i - len - 1]));
			f[i][len] = *(--s.end());
		}
	}
	q = read();
	while(q--)
	{
		l = read();
		r = read();
		ans = 0;
		for (long long i = 1; i <= n; i++)
		{
			p = LLONG_MIN;
			for (long long j = l; j <= r; j++)
				p = max(p, f[i][j]);
			ans ^= (p * i);
		}
		write(ans);
		ENDL;
	}
}

