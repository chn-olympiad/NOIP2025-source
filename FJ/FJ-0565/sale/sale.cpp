#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 3010;
const int mod = 998244353;

int n, m;
int a[N];
pair<int, int> b[N];
int w[N], f[N][N];
int cnt = 0;
pair<int, int> tmp[N];
vector<int> ans[N];

bool cmp(pair<int, int> a, pair<int, int> b)
{
	if((a.first * b.second) == (a.second * b.first)) return a.first > b.first;
	return (a.first * b.second) > (a.second * b.first);
}
void dfs(int u)
{
	if(u == n + 1)
	{
		int tmp = m;
		int ans1 = 0, ans2 = 0;
		for(int i = 1 ; i <= n ; i ++ ) b[i] = {a[i], w[i]};
		sort(b + 1, b + 1 + n, cmp);
		for(int i = 1 ; i <= n ; i ++ )
			if(b[i].second > tmp) continue;
			else {
				tmp -= b[i].second;
				ans1 += b[i].first;
			}
		memset(f, -0x3f, sizeof f);
		f[m][0] = 0;
		for(int j = 1 ; j <= n ; j ++ )
			for(int i = m ; i >= 0 ; i -- )
				f[i][j] = max(f[i][j - 1], f[i + w[j]][j - 1] + a[j]);
		for(int i = m ; i >= 0 ; i -- ) ans2 = max(ans2, f[i][n]);
		if(ans1 == ans2)
		{
			cnt ++ ;
			return;
		}
		return;
	}
	w[u] = 1;
	dfs(u + 1);
	w[u] = 2;
	dfs(u + 1);
}

bool cmp1(pair<int, int> a, pair<int, int> b)
{
	return a.first > b.first;
}

int qmi(int a, int k)
{
	int res = 1;
	while(k)
	{
		if(k & 1) res = res * a % mod;
		a = a * a % mod;
		k >>= 1;
	}
	return res;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	if(1 <= c && c <= 5)
	{
		while(T -- )
		{
			cin >> n >> m;
			for(int i = 1 ; i <= n ; i ++ ) cin >> a[i];
			dfs(1);
			cout << cnt << endl;
		}
		return 0;
	}
	if(c == 16 || c == 18)
	{
		while(T -- )
		{
			cin >> n >> m;
			for(int i = 1 ; i <= n ; i ++ ) cin >> a[i];
			cout << qmi(2, n) << endl;
		}
	}
	if((c >= 14 && c <= 15) || (c >= 7 && c <= 9))
	{
		while(T -- )
		{
			cin >> n >> m;
			for(int i = 1 ; i <= n ; i ++ ) cin >> a[i];
			for(int i = 1 ; i <= n ; i ++ ) tmp[i] = {a[i], i};
			sort(tmp + 1, tmp + 1 + n, cmp1);
			for(int i = 1 ; i <= n ; i ++ )
				for(int j = i + 1 ; j <= n ; j ++ )
				{
					int min_ = min(a[i], a[j]);
					bool st = false;
					for(int k = 1 ; k <= 3 ; k ++ )
						if(tmp[k].second != i && tmp[k].second != j && tmp[k].first > min_ * 2)
						{
							st = true;
							break;
						}
					if(st == true) continue;
					int l = 1, r = n;
					while(l < r)
					{
						int mid = l + r >> 1;
						if(tmp[mid].first >= min_) r = mid - 1;
						else l = mid;
					}
					cnt = (cnt + qmi(2, n - l + 1)) % mod;
				}
			int l = 1, r = n;
			while(l < r)
			{
				int mid = l + r >> 1;
				if(tmp[mid].first * 2 > a[n]) r = mid - 1;
				else l = mid;
			}
			cnt += qmi(2, n - l + 1);
			cout << cnt % mod << endl;
		}
	}
	return 0;
}
