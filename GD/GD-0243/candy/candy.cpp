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
void write(long long x)
{
	if (x < 0)
		putchar('-'), x = -x;
	if (x > 9)
		write(x / 10);
	putchar(x % 10 + '0');
	return;
}
const long long N = 100005;
struct tt
{
	long long x, y;
	friend bool operator < (const tt X, const tt Y)
	{
		return X.x + X.y < Y.x + Y.y;
	}
}a[N], b[N];
bool cmp(const tt X, const tt Y)
{
	return X.x < Y.x;
}
bool tf[N];
long long n, m, ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read();
	m = read();
	for (long long i = 1; i <= n; i++)
	{
		a[i].x = read();
		a[i].y = read();
		b[i] = a[i];
	}
	sort(a + 1, a + 1 + n);
	sort(b + 1, b + 1 + n, cmp);
	for (long long i = 1; i <= n; i++)
	{
		if (m < b[i].x)
			break;
		if (b[i].x * 2 <= a[1].x + a[1].y)
		{
			tf[i] = true;
			ans++;
			m -= b[i].x;
		}
	}
	ans += m / (a[1].x + a[1].y) * 2;
	m %= (a[1].x + a[1].y);
	for (long long i = 1; i <= n; i++)
	{
		if (tf[i] && b[i].y <= m)
		{
			ans++;
			break;
		}
		if (!tf[i] && b[i].x <= m)
		{
			ans++;
			break;
		}
	}
	write(ans);
}
