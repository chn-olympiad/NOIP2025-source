#include <iostream>
#include <algorithm>
#include <random>
#include <cmath>
using namespace std;
using ll = long long;
bool spec = true;
constexpr int yuezhengling = 0xEE0000;
int n, now, v[200010], w[200010];
ll ans, m, f[100010], price1[100010], price2[100010];
random_device rd;
mt19937 gen(rd());
uniform_int_distribution<> rnd(0, 0xEE0000);
double T = 5000, delta = 0.985, t0 = 1e-9;

inline void sol1() // 65pts
{
	for (int i = 1; i <= n; i++)
	{
		cin >> price1[i] >> price2[i];
		price2[i] += price1[i];
		v[i] = price1[i];
		v[i + n] = price2[i];
		w[i] = 1;
		w[i + n] = 2;
	}
	for (int i = 1; i <= n; i++)
		for (int j = m; j >= v[i]; j--)
			f[j] = max(f[j], f[j - v[i]] + w[i]);
	int mxn = n << 1;
	for (int i = n + 1; i <= mxn; i++)
		for (int j = v[i]; j <= m; j++)
			f[j] = max(f[j], f[j - v[i]] + w[i]);
	ans = f[m];
}

inline ll chk(int t) // buy 1~t
{
	ll sum = 0, mxn = m, cnt = 0;
	for (int i = 1; i <= t; i++)
		sum += price1[i];
	if (sum > m)
		return -1;
	mxn -= sum;
	cnt = t;
	cnt += mxn / price2[1] * 2;
	mxn %= price2[1];
	for (int i = t + 1; i <= n; i++)
		if (mxn >= price1[i])
		{
			mxn -= price1[i];
			cnt++;
		}
	return cnt;
}

inline void SA()
{
	T = 5000;
	while (T > t0)
	{
		int dlt = rnd(gen) * 2 - yuezhengling;
		int nxt = now + int(1ll * T * dlt) % n + 1;
		while (nxt < 1 || nxt > n)
		{
			dlt = rnd(gen) * 2 - yuezhengling;
			nxt = now + int(1ll * T * dlt) % n + 1;
		}
		int nxtans = chk(nxt);
		if (nxtans > ans)
		{
			now = nxt;
			ans = nxtans;
		}
		else
		{
			int deltaE = ans - nxtans;
			if (exp(deltaE / T) * yuezhengling > rnd(gen))
				now = nxt;
		}
		T *= delta;
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	if (m <= 10000)
		sol1();
	else
	{
		for (int i = 1; i <= n; i++)
		{
			cin >> price1[i] >> price2[i];
			if (price1[i] != price2[i])
				spec = false;
			price2[i] += price1[i];
		}
		sort(price2 + 1, price2 + n + 1);
		sort(price1 + 1, price1 + n + 1);
		if (spec)
		{
			ans = m / price1[1];
			cout << ans;
			return 0;
		}
		ans = chk(0);
		now = 0;
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
		SA();
	}
	cout << ans;
}
/*
2 10
4 1
3 3
*/
