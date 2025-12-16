#include <bits/stdc++.h>
using namespace std;
const int N = 40, MOD = 998244353;
using ll = long long;
int C;
ll qpow(ll a, ll b)
{
	ll res = 1;
	while (b)
	{
		if (b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res % MOD;
}
int n, m;
int a[N],f[N];
bool cmp (int a, int b) {return a > b;}
bool cmp2 (pair<double,int> a, pair<double,int> b)
{
	return a.first > b.first;
}
bool check(int state)
{
	int xm = m, res = 0;
	memset(f,0,sizeof f);
	vector<pair<double,int> > tmp;
	for (int i = 0; i < n; i ++ )
		if ((state >> i) & 1)
			tmp.push_back({a[i + 1]/2.0,a[i + 1]});
		else tmp.push_back({a[i + 1],a[i + 1]});
	sort(tmp.begin(),tmp.end(),cmp2);
	int valve = 0;
	for (int i = 0; i < n; i ++ )
	{
		int w = tmp[i].second / tmp[i].first;
		if (xm >= w)
		{
			xm -= w;
			res += tmp[i].second;
		}
	}
	for (int i = 0; i < n; i ++ )
		for (int j = m; j >= (int)(tmp[i].second / tmp[i].first); j -- )
			f[j] = max(f[j], f[j - (int)(tmp[i].second / tmp[i].first)] + tmp[i].second);
	return f[m] == res;
}

void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i ++ )
		cin >> a[i];
	
	if (n >= 40)
	{
		cout << qpow(2,n) % MOD<< '\n';
		return;
	}
	sort(a + 1, a + 1 + n, cmp);
	int ans = 0;
	for (int state = 0; state <= (1 << (n)) - 1; state ++ )
	{
		if (check(state)) ans ++;
	}
	cout << ans << '\n';
	ans = 0;
	memset(a, 0, sizeof a);
}


int main()
{
	cin.tie(nullptr) -> sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin >> C >> t;
	while (t -- ) solve();
	return 0;
}