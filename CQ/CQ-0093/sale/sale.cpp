#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int sub, t;
#define maxn 5005
int ksm(int x, int y)
{
	int sum = 1;
	while(y)
	{
		if(y & 1) sum = 1ll * sum * x % mod;
		x = 1ll * x * x % mod, y >>= 1; 
	}
	return sum;
}
int n, m;
struct node
{
	int id, a;
	bool operator <(const node &n)const
	{
		return a > n.a || (a == n.a && id < n.id);
	}
}arr[maxn];
int qpow[maxn], num[maxn];
int fact[maxn << 1], inv[maxn << 1];
int C(int x, int y)
{
	if(x < 0 || y < 0 || x < y) return 0; 
	return fact[x] * 1ll * inv[y] % mod * inv[x - y] % mod;
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> sub >> t;
	fact[0] = 1;
	for (int i = 1; i <= 10000; ++i) fact[i] = fact[i - 1] * 1ll * i % mod;
	for (int i = 0; i <= 10000; ++i) inv[i] = ksm(fact[i], mod - 2);
	while(t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> arr[i].a, arr[i].id = i;
		qpow[0] = 1;
		for (int i = 1; i <= n; ++i) qpow[i] = qpow[i - 1] * 2ll % mod;
		stable_sort(arr + 1, arr + n + 1);
		arr[n + 1].a = 0;
		int ans = qpow[n];
		for (int i = 1; i <= n; ++i)
		{
			int L = 0, qwq = 0, now = 0;
			for (int j = i + 1; j <= n + 1; ++j)
			{
				if(arr[j].a * 2 > arr[i].a)
				{
					int L = i - 1, R = j - i - 1;
					num[j] = C(L + R, m - 2 - L);
					qwq = j;
					continue;
				}
				if(!L) L = j;
				int all = qpow[max(n - j, 0)];
				while(qwq > i && arr[qwq].a + arr[j].a < arr[i].a) now = (now + num[qwq]) % mod, --qwq;
//				cout << arr[i].a << " " << arr[j].a << " " << all << endl;
				ans = (ans - 1ll * all * now % mod + mod) % mod;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}

