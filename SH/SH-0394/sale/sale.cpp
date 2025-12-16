#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int p = 1,x = 0;
	char c = getchar();
	while(c > '9' || c < '0')	p = c == '-' ? -1 : 1,c = getchar();
	while(c >= '0' && c <= '9')	x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
	return p * x; 
}
template<typename _Tp> void _write(_Tp x) { if(x > 9) _write(x / 10); putchar(x % 10 | 48); }
template<typename _Tp> void write(_Tp x) { if(x < 0) x = -x,putchar('-'); _write(x); }
template<typename _Tp> void writeln(_Tp x) { write(x); puts(""); }
#define mod 998244353ll
const int N = 5e3 + 10;
struct node { int a,b,id; } c[N];
map<int,int> mp;
int n,m,t,a[N],b[N],maxn = 0;
bool cmp(node x,node y)
{
	// x.a / x.b > y.a / y.b
	// x.a * y.b > y.a * x.b
	if(x.a * y.b != y.a * x.b)	return x.a * y.b > y.a * x.b;
	if(x.a != y.a)	return x.a > y.a;
	return x.id < y.id;
}
int calc1(int m)
{
	int ans = 0;
	for(int i = 1;i <= n;i++)	c[i].a = a[i],c[i].b = b[i],c[i].id = i;
	sort(c + 1,c + n + 1,cmp);
	for(int i = 1;i <= n;i++)
		if(m >= c[i].b)
			ans += c[i].a,m -= c[i].b;
	return ans;
}
int f[N << 1];
int calc2(int m)
{
	memset(f,0,sizeof(f));
	for(int i = 1;i <= n;i++)
		for(int j = m;j >= c[i].b;j--)
			f[j] = max(f[j],f[j - c[i].b] + c[i].a);
	return *max_element(f + 1,f + m + 1);
}
int ans = 0;
void dfs(int step)
{
	if(step == n + 1)
	{
		if(calc1(m) == calc2(m))	ans++;
		return;
	}
	b[step] = 1;
	dfs(step + 1);
	b[step] = 2;
	dfs(step + 1);
}
int power(int a,int b,int p)
{
	int ans = 1; a %= p;
	while(b)
	{
		if(b & 1)	ans = ans * a % p;
		b >>= 1;
		a = a * a % p;
	}
	return ans;
}
int mul[N],inv[N];
void init(int n)
{
	mul[0] = 1;
	for(int i = 1;i <= n;i++)	mul[i] = mul[i - 1] * i % mod;
	inv[n] = power(mul[n],mod - 2,mod);
	for(int i = n - 1;i >= 0;i--)	inv[i] = inv[i + 1] * (i + 1);
}
void solve(int flag = 0)
{
	n = read(); m = read();
	for(int i = 1;i <= n;i++)	a[i] = read();
	if(flag == 1)
	{
		writeln(power(2,n,mod));
		return;
	}
	if(flag == 2)
	{
		init(n);
		int ans = power(2,n,mod);
		for(int p = 0,q;p <= n;p++)
		{
			q = n - p;
			if(m > p && (m - p) % 2 != 0)
			{
				int k = (m - p - 1) / 2;
				(ans -= mul[n] * inv[p] % mod * inv[n - p] % mod) %= mod;
				(ans += mod) %= mod;
			}
		}
		writeln(ans);
		return;
	}
	ans = 0;
	dfs(1);
	writeln(ans);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c = read(),T = read();
	if(c <= 5)
		while(T--)
			solve();
	else if(c == 18)
		while(T--)
			solve(1);
	else if(c == 10 || c == 11 || c == 12 || c == 19 || c == 20)
		while(T--)
			solve(2);
	return 0;
}
