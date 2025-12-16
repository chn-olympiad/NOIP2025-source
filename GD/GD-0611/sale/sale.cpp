#include <bits/stdc++.h>
#define int long long
using namespace std;

const int _ = 5e5 + 5;

inline int read()
{
	int w = 1,f = 0;
	char c = getchar();
	while(c < '0' or c > '9'){if(c == '-') w = -1;c = getchar();}
	while(c >= '0' and c <= '9'){f = f * 10 + c - '0';c = getchar();}
	return w * f;
}

int n,m;
int a[_];

const int p = 998244353;

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	c = read();
	t = read();
	while(t--)
	{
		n = read();
		m = read();
		int ans = 1;
		for(int i = 1;i <= n;i++)
			a[i] = read();
		for(int i = 1;i <= n;i++)
			ans = ans * 2 % p;
		cout << ans << endl;
	}
	
	return 0;
}
