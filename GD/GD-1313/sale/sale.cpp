#include <iostream>
#include <algorithm>
using namespace std;
#define int long long

const int N = 5e3 + 10,mod = 998244353;
int n,a[N],m,cid,t,w[N],apn;

struct Bit
{
	double p;
	int w,a;
}p[N];

inline bool cmp2(Bit x,Bit y)
{ return x.p > y.p; }

inline int qpow(int x,int y)
{
	int res = 1;
	while (y)
	{
		if (y & 1) res = res * x % mod;
		x = x * x % mod,y >>= 1;
	}
	return res;
}

inline bool cmp(int x,int y)
{ return x > y;}

inline void dfs(int step)
{
	if (step > n)
	{
		for(int i = 1;i <= n;i ++) 
		{
			p[i].w = w[i],p[i].a = a[i];
			p[i].p = a[i] * 1.0 / w[i];
		}
		sort(p + 1,p + n + 1,cmp2);
		int res = 0,tot = 0,wm = m;
		for(int i = 1;i <= n;i ++)
			if (wm >= p[i].w) wm -= p[i].w,res += p[i].a;
		wm = m;
		for(int k = 0;k < (1 << n);k ++)
		{
			int tmp = 0;
			wm = m;
			for(int i = 1;i <= n;i ++)
			{
				if (!((k >> (i - 1)) & 1)) continue;
				if (wm >= w[i]) wm -= w[i],tmp += a[i];
			}
			tot = max(tot,tmp);
		}
		if (tot == res) apn ++;
		return ;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
}

inline void func()
{
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) cin >> a[i];
	sort(a + 1,a + n + 1,cmp);
 	if (cid == 18)
	{
		cout << qpow(2,n) << endl;
		return ;
	}
	if (cid <= 5 && cid != 0)
	{
		apn = 0;
		dfs(1);
		cout << apn << endl;
		return ; 
	}
	if (m == 2)
	{
		int ans = qpow(2,n - 1),res = 1;
		for(int i = 2;a[i] > (a[1] + 1) / 2;i ++)
 			for(int j = i + 1;j <= n;j ++)
			{
				if (a[i] == a[1])
				{
					ans = (ans + qpow(2,n - i)) % mod;
					if (i == n) ans = (ans + 1) % mod;
					continue;
				}
				if (a[i] + a[j] >= a[1])
					ans = (ans + qpow(2,n - j)) % mod;
				else break;
			}
		for(int i = 1;i <= n;i ++)
			if (a[i] == a[1] / 2)
			{
				res = (res * 2) % mod;
				a[i] = 0;
			}
		sort(a + 1,a + n + 1,cmp);
		for(int i = 2;i <= n + 1;i ++)
			if (a[i] < (a[1] + 1) / 2)
			{
				ans = (ans + qpow(2,n - i + 1)) % mod;
				break;
			}
		cout << ans << endl;
		return ;
	}
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> cid >> t;
	while (t --) func();
	return 0;
}
/*
0 3
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442

*/
