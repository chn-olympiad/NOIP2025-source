#include <stdio.h>
#include <ctype.h>
#define gc getchar()
#define pc(x) putchar(x)
#define FileIO(str) freopen(str".in", "r", stdin); freopen(str".out", "w", stdout)
void read(int *x)
{
	*x = 0;
	int f = 1, ch = gc;
	while(!isdigit(ch))
	{
		if(ch == 45)
		{
			f = -f;
		}
		ch = gc;
	}
	do
	{
		*x = (*x << 1) + (*x << 3) + (ch ^ 48);
		ch = gc;
	} while(isdigit(ch));
	*x *= f;
}
void write(long long x)
{
	if(x < 0)
	{
		pc(45);
		x = -x;
	}
	if(x > 9)
	{
		write(x / 10);
	}
	pc(x % 10 + 48);
}
int mmax(int a, int b)
{
	return a > b ? a : b;
}
int mmin(int a, int b)
{
	return a < b ? a : b;
}
int n, m, x, y, w[200001], cc, v[200001], mn = 2147483647;
long long ans, f[100000001];
int main()
{
	#ifndef FkZQwQ
	FileIO("candy");
	#endif
	read(&n);
	read(&m);
	for(int i = 1; i <= n; ++i)
	{
		read(&x);
		read(&y);
		y += x;
		w[++cc] = x;
		v[cc] = 1;
		w[++cc] = y;
		v[cc] = 2;
	}
	if(1ll * n * m > 3e8) {
		for(int i = 1; i <= cc; ++i)
		{
			if(v[i] == 1)
			{
				mn = mmin(mn, w[i]);
			}
		}
		write(m / mn);
		return 0;
	}
	for(int i = 1; i <= cc; ++i)
	{
		if(v[i] == 1)
		{
			for(int j = m; j >= w[i]; --j)
			{
				f[j] = mmax(f[j - w[i]] + 1, f[j]);
			}
		}
		else
		{
			for(int j = w[i]; j <= m; ++j)
			{
				f[j] = mmax(f[j - w[i]] + 2, f[j]);
			}
		}
	}
	write(f[m]);
}
