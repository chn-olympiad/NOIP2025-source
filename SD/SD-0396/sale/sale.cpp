#include <bits/stdc++.h> 

using namespace std;

const int maxn = 5e3 + 10;
const int mod = 998244353;

int a[maxn];
int fac[maxn];

// 代码中性价比为题目中性价比的两倍

void solve1(int n)
{
	sort(a + 1, a + n + 1);
	long long ans = 0;
	for(int i = n; i >= 1; i--)
	{
		if(a[i] << 1 <= a[n]) continue;
		int res = a[n] - a[i];
		int l = 0, r = i + 1, mid;
		while(l < r)
		{
			mid = l + r >> 1;
			if(a[mid] < res)
				l = mid + 1;
			else
				r = mid;
		}
		if(l == 0) continue;
		if(1 <= l && l <= i)
			(ans += fac[l - 1]) %= mod;
		if(l == i + 1)
			(ans += fac[i - 1]) %= mod;
	}
	cout << (fac[n] - ans + mod) % mod << endl;
}

struct candy
{
	int a, b;
	bool k, z;
	int pos;
}c[20];

bool operator<(candy a, candy b) { return a.b > b.b; }
bool cmp(candy a, candy b) { return a.pos < b.pos; }

void solve2(int n, int m)
{
	long long ans = 0;
	memset(c, 0, sizeof(c));
	for(int i = 1; i <= n; i++)
		c[i] = {a[i], 0, false, false, i};
	int p = m;
	for(int s = 0; s < 1 << n; s++)
	{
		m = p;
		int k = s;
		for(int i = 1; i <= n; i++, k >>= 1)
			c[i].k = (int)(k & 1), c[i].b = c[i].a << (c[i].k ^ 1);
		sort(c + 1, c + n + 1);
		for(int i = 1; i <= n; i++)
			if(m >= 1 + c[i].k) m -= 1 + c[i].k, c[i].z = true;
			else c[i].z = false;
		int pos1 = 0, pos2 = 0, poss = 0;
		for(int i = n; i >= 1; i--)
			if(c[i].z && !c[i].k && !pos1)
				pos1 = i;
			else if(c[i].z && !c[i].k)
			{
				poss = i;
				break;
			}
		for(int i = 1; i <= n; i++)
			if(!c[i].z && c[i].k)
			{
				pos2 = i;
				break;
			}
		if(pos1 && pos2)
			if(m == 1 && c[pos1].a < c[pos2].a)
				ans++;
			else if(c[pos1].a + c[poss].a < c[pos2].a)
				ans++;
		sort(c + 1, c + n + 1, cmp);
	}
	cout << (fac[n] - ans + mod) % mod << endl;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	fac[0] = 1;
	for(int i = 1; i <= 5e3; i++)
		fac[i] = (fac[i - 1] << 1) % mod;
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		memset(a, 0, sizeof(a));
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		if(m == 2)
			solve1(n);
		else
			solve2(n, m);
	}
	return 0;
}

/*

0 1
3 2
1 3 5

!noip@Nov29,2025:dream

*/
