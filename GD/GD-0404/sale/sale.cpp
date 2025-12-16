#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e3 + 10, mod = 998244353;


int c, T;
int a[N], b[N];
bool vis1[N], vis2[N];

int qpow(int x, int y)
{
	int sum = 1;
	while (y)
	{
		if (y & 1) sum = sum * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return sum;
}

void solve()
{
	memset(vis1, false, sizeof(vis1));
	memset(vis2, false, sizeof(vis2));
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cout << pow(2, n) << endl;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	freopen("sale1.in", "r", stdin);
//	freopen("1.txt", "w", stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
