#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define endl '\n'
#define mk make_pair

inline int read()
{
	int f = 1, x = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch <= '9' && ch >= '0')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int mod = 998244353;
int c, T;
int n, m;
int a[5010];

inline int qp(int x, int y)
{
	int res = 1;
	while(y)
	{
		if(y&1) res = res * x % mod;
		x = x*x % mod;
		y >>= 1;
	}
	return res;
}

pair<double,int> b[20];
int ans = 0;

inline void dfs(int u, int w[])
{
	if(u == n+1)
	{
//		puts("¿ªÊ¼");
//		cout << ans << endl;
//		bool flag = 0;
		for(int i = 1;i <= n;++i)
		{
			b[i] = mk((double)((a[i]*1.0)/w[i]),i);
//			if(w[i] == 1) flag = 1;
//			cout << b[i].fi << ' ' << w[i] << endl;
		}
		sort(b+1,b+1+n);
		reverse(b+1,b+1+n);
		int t = 0;
		int t1 = 0;
		vector<int> l, r;
		for(int i = 1;i <= n;++i)
		{
			t += w[b[i].se];
			if(t > m) r.pb(b[i].se);
			else l.pb(b[i].se), t1 = m-t;
		}
//		cout << t1 << endl;
		for(int i : l)
		{
			for(int j : r)
			{
				if(w[i]+t1 >= w[j] && a[i] < a[j]) return;
				for(int k : l)
				{
					if(i == k) continue;
					if(w[i]+w[k]+t1 >= w[j] && a[i]+a[k] < a[j]) return;
				}
			}
		}
		++ans;
		ans %= mod;
		return;
	}
	w[u] = 1;
	dfs(u+1,w);
	w[u] = 2;
	dfs(u+1,w);
}

int w[20];

inline void solve1()
{
	while(T--)
	{
		n = read(), m = read();
		for(int i = 1;i <= n;++i) a[i] = read(), b[i] = {0,0};
		sort(a+1,a+1+n);
		ans = 0;
		ms(w,0);
		dfs(1,w);
		printf("%lld\n",ans);
	}
}

inline void solve2()
{
	sort(a+1,a+1+n);
	reverse(a+1,a+1+n);
	ans = qp(2,n-1);
	for(int i = 2, j;i < n;++i)
	{
		for(j = i+1;j <= n;++j)
		{
			if(a[i]+a[j] < a[1]) break;
		}
		--j;
		if(i == j) break;
		ans = (ans+((qp(2,j-i+1)-1) * qp(2,n-j) % mod)) % mod;
	}
	printf("%lld\n",ans);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read(), T = read();
	if(c <= 5)
	{
		solve1();
		return 0;
	}
	while(T--)
	{
		n = read(), m = read();
		bool flag = 0;
		for(int i = 1;i <= n;++i)
		{
			a[i] = read();
			if(i != 1 && a[i] != a[i-1]) flag = 1;
		}
		if(!flag)
		{
			printf("%lld\n",qp(2,n));
			continue;
		}
		if(m == 2)
		{
			solve2();
			continue;
		}
		printf("%lld\n",qp(2,n));
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
