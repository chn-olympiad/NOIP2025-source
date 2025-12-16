#include <bits/stdc++.h>
#define int long long
#define ld double
#define Blue_Archive return 0 
using namespace std;
constexpr int N = 5e4;
constexpr int mod = 998244353;

int n;
int m;
int T;
int tpe;
int ans;

struct miku
{
	int val;
	int id;
	int w;
	ld ave;
	friend bool operator < (miku a,miku b){return a.ave == b.ave ? a.val == b.val ? a.id < b.id : a.val > b.val : a.ave > b.ave;}
}a[N];

inline int qpow(int a,int b)
{
	int res = 1;
	while(b)
	{
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

inline void work2()
{
	ans = qpow(2,n);
	sort(a + 1,a + n + 1,[](miku a,miku b){return a.val == b.val ? a.id < b.id : a.val < b.val;});
	// mou lianggeshu xiangjia dayu zuida de shu
	for(int i = 1;i <= n;i ++)
	{
		for(int j = i + 1;j <= n;j ++)
		{
			if(a[i].val * 2 < a[1].val || (a[i].val * 2 == a[1].val && a[i].id > a[1].id)) continue;
			if(a[j].val * 2 < a[1].val || (a[j].val * 2 == a[1].val && a[j].id > a[1].id)) continue;
			(ans -= 1) %= mod;
		}
	}
	cout << (ans + mod) % mod << '\n';
}

inline bool check()
{
	int res = m;
	sort(a + 1,a + n + 1);
	int fi = 0,las = 0,lass = 0;
	for(int i = 1;i <= n;i ++)
	{
		if(res >= a[i].w)
		{
			res -= a[i].w;
			if(a[i].w == 1)
			{
				lass = las;
				las = a[i].val;
			} 
		}
		else if(a[i].w == 2) fi = a[i].val;
	}
	if(lass + las >= fi && !res) return 1;
	if(las >= fi && res) return 1;
	return 0;
}

inline void dfs(int x)
{
	if(x == n + 1)
	{
		ans += check();
		return;
	}
	a[x].w = 1;
	a[x].ave = a[x].val;
	dfs(x + 1);
	a[x].w = 2;
	a[x].ave = a[x].val / 2.0;
	dfs(x + 1);
}

inline void work()
{
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) cin >> a[i].val,a[i].id = i;
	if(m == 2) return work2();
	if(m == 2 * n - 1) return void(cout << qpow(2,n) << '\n');
	if(m == 2 * n - 2)
	{
		ans = qpow(2,n);
		sort(a + 1,a + n + 1,[](miku a,miku b){return a.val < b.val;});
		if(a[1].val * 2 > a[2].val || (a[1].val * 2 == a[2].val && a[1].id < a[2].id))
		{
			if(a[1].val < a[2].val)	(ans -= 1) %= mod;
		} 
		cout << (ans + mod) % mod << '\n';
		return;
	}
	ans = 0;
	dfs(1);
	cout << ans % mod << '\n';
}

signed main()
{
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	// freopen("data.in","r",stdin);freopen("data.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> tpe >> T;
	while(T --) work();
	Blue_Archive;
}
