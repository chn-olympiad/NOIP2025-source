#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e7 + 5;

int read()
{
	char ch = getchar();
	int x = 0 , f = 1;
	while(ch < '0' || ch > '9')
	{
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0' , ch = getchar();
	}
	return x * f;
}

void write(int x)
{
	if(x < 0)
	{
		x = -x;
		putchar('-');
	}
	if(x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

int power(int a , int b)
{
	if(b == 0) return 1;
	int c = power(a , b >> 1);
	c = c * c;
	if(b & 1) c = c * a;
	return c;
}

int n , q , a[N] , sum[N];

signed main()
{
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	n = read();
	for(int i = 1 ; i <= n ; i ++) a[i] = read() , sum[i] = sum[i - 1] + a[i];
	q = read();
	while(q --)
	{
		int l = read() , r = read();
		unsigned long long ans = 0;
		for(int i = 1 ; i <= n ; i ++)
		{
			int k = -1;
			for(int len = l ; len <= r ; len ++)
			{
				for(int j = 1 ; j <= len ; j ++)
				{
					int ll = i - j + 1 , rr = len - j + i;//1 2 3 4 5
					if(ll < 1 || rr > n) continue;
					k = max(k , sum[rr] - sum[ll - 1]);
				}
			}
			ans ^= i * k;
		}
		cout << ans << '\n';
	}
	return 0;
}
