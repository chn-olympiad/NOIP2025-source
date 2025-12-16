#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e6 + 5;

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

int n , m , minn = 1e18 + 5 , ans = 0;

class candy
{
	public:
		int x , y;
		void input()
		{
			x = read() , y = read();
		}
}a[N];

signed main()
{
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	n = read() , m = read();
	for(int i = 1 ; i <= n ; i ++)
	{
		a[i].input();
		minn = min(minn , a[i].x + a[i].y);
	}
	sort(a + 1 , a + n + 1 , [](candy a , candy b){return a.x < b.x;});
	for(int i = 1 ; i <= n ; i ++)
	{
		if(a[i].x < (double)minn / 2)
		{
			m -= a[i].x;
			ans ++;
		}
		else break;
	}
	int k = ans , c = minn;
	ans += (m / c) * 2;
	m %= c;
	vector <int> t;
	for(int i = 1 ; i <= k ; i ++) t.push_back(a[i].y);
	for(int i = k + 1 ; i <= n ; i ++) t.push_back(a[i].x);
	sort(t.begin() , t.end());
	for(int v : t)
	{
		if(m - v >= 0) ans ++ , m -= v;
		else break;
	}
	cout << ans << '\n';
	return 0;
}
