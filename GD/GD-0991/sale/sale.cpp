#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005 , mod = 998244353;
int n , m , a[N] , ans;
void Add (int &x , int y)
{
	x += y;
	if (x >= mod) x -= mod;
}
int power (int x , int y)
{
	int ans = 1;
	while (y)
	{
		if (y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}
namespace sol1
{
	int w[N] , f[N];
	priority_queue <pair <pair <int , int> , int> > q;
	void dfs (int i , int sum)
	{
		if (sum + (n - i + 1) * 2 <= m)
		{
			Add (ans , power (2 , n - i + 1));
			return ;
		}
		if (i == n + 1)
		{
			if (sum <= m)
			{
				Add (ans , 1);
				return ;
			}
			for (int i = 0;i <= m;i ++) f[i] = 0;
			for (int i = 1;i <= n;i ++)
				for (int j = m;j >= w[i];j --)
					f[j] = max (f[j] , f[j - w[i]] + a[i]);
			// int MX = 0 , p = 0;
			for (int i = 1;i <= n;i ++)
			{
				// if (MX <= a[i]) MX = a[i] , p = i;
				q.push ({{a[i] * (3 - w[i]) , a[i]} , i});
			}
			// int tp = q.top ().second;
			int S = m , Sum = 0;
			while (!q.empty ())
			{
				int i = q.top ().second;
				q.pop ();
				if (S >= w[i]) S -= w[i] , Sum += a[i];
			}
			if (Sum == f[m]) Add (ans , 1);
			return ;
		}
		w[i] = 1;
		dfs (i + 1 , sum + 1);
		w[i] = 2;
		dfs (i + 1 , sum + 2);
	}
}
namespace sol2
{
	void sol ()
	{
		int mul1 = 1;
		sort (a + 1 , a + n + 1 , greater <int> ());
		for (int i = 2;i <= n;i ++)
			if (a[i] * 2 <= a[1])
				Add (mul1 , mul1);
		Add (ans , mul1);
		Add (ans , power (2 , n - 1));
		for (int i = 2;i <= n;i ++)
		{
			if (a[i] == a[1]) Add (ans , 1);
			for (int j = i + 1;j <= n;j ++)
				if (a[i] + a[j] >= a[1])
					Add (ans , power (2 , n - j));
		}
	}
}
signed main ()
{
	freopen ("sale.in" , "r" , stdin);
	freopen ("sale.out" , "w" , stdout);
	ios::sync_with_stdio (0);
	cin.tie (0) , cout.tie (0);
	int Cid , T;
	cin >> Cid >> T;
	while (T --)
	{
		cin >> n >> m;
		for (int i = 1;i <= n;i ++) cin >> a[i];
		ans = 0;
		if (n <= 10)
		sol1::dfs (1 , 0);
		else if (m != 2) cout << power (2 , n) << '\n';
		else sol2::sol ();
		cout << ans << '\n';
	}
	return 0;
}