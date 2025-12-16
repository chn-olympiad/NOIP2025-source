#include <bits/stdc++.h>
using namespace std;
#define maxn 50005
#define ll long long
#define ull unsigned long long
int n, q;
int a[maxn];
ll sum[maxn];
pair<ll, int> dp[maxn][20], f[maxn][20];
void init()
{
	for (int i = 1; i <= n; ++i) f[i][0] = dp[i][0] = make_pair(sum[i], i);
	for (int j = 1; (1 << j) <= n; ++j)
	{
		for (int i = 1; i + (1 << j) - 1 <= n; ++i)
		{
			dp[i][j] = max(dp[i][j - 1], dp[i + (1 << j - 1)][j - 1]);
			f[i][j] = min(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
		}
	}
}
pair<ll, int> rmq(int l, int r)
{
	if(l > n) return make_pair(-1, -1);
	int k = __lg(r - l + 1);
	return max(dp[l][k], dp[r - (1 << k) + 1][k]);
}
pair<ll, int> rmq2(int l, int r)
{
	if(l > n || r < 0 || l > r) return make_pair(-1, -1);
	int k = __lg(r - l + 1);
	return min(f[l][k], f[r - (1 << k) + 1][k]);
}
int rr[maxn];
bool cmp(pair<int, int> x, pair<int, int> y)
{
	if(y.first == -1) return true;
	if(sum[x.second] - sum[x.first - 1] >= sum[y.second] - sum[y.first - 1]) return true;
	return false;
}
long long sb[maxn];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	init();
	cin >> q;
	while(q--)
	{
		int l, r;
		cin >> l >> r;
		if(l == r)
		{
			ull ans = 0;
			for (int i = 1; i <= n - l + 1; ++i) sb[i] = sum[i + l - 1] - sum[i - 1];
			deque<int> p;
			for (int i = 1; i <= n; ++i)
			{
				while(!p.empty() && p.front() < i - l + 1) p.pop_front();
				while(n - i + 1 >= l && !p.empty() && sb[p.back()] <= sb[i]) p.pop_back();
				if(n - i + 1 >= l) p.push_back(i);
				ull nowans = sb[p.front()];
				ans ^= i * nowans;
			}
			cout << ans << endl;
			continue;
		}
//		cout << l << " " << r << endl;
		int nowl = 1, nowr = l;
		for (int i = l; i <= r; ++i) if(sum[i] > sum[nowr]) nowr = i;
		ull ans = 0;
		for (int i = 1; i <= n; ++i)
		{
			ll nowans = sum[nowr] - sum[nowl - 1];
			if(nowr < i)
			{
				pair<ll, int> qwq = make_pair(-1, -1);
				pair<ll, int> QwQ = rmq(i + l - 1, min(i + r - 1, n));
//				for (int j = max(nowl, i - r + 1); j <= i; ++j)
//				{
//					int L = i - j + 1;
//					L = max(L, l);
//					if(L > r) continue;
//					pair<int, int> now = rmq(j + L - 1, min(j + r - 1, n));
//					if(now.second == -1) continue;
//					if(cmp(make_pair(j, now.second), qwq)) qwq = make_pair(j, now.second);
//				}
				if(QwQ.second == -1) QwQ.second = min(i + r - 1, n);
				for (int j = i; j <= QwQ.second; ++j)
				{
					pair<ll, int> now = rmq2(max(j - r, 1), min(j - l, i - 1));
					if(cmp(make_pair(now.second + 1, j), qwq)) qwq = make_pair(now.second + 1, j);
					if(j >= l && j <= r && cmp(make_pair(1, j), qwq)) qwq = make_pair(1, j);
				}
				nowl = qwq.first, nowr = qwq.second;
				assert(qwq.second != -1);
				nowans = sum[nowr] - sum[nowl - 1];
			}
			else
			{
				pair<ll, int> qwq = rmq(i + l - 1, min(i + r - 1, n));
				if(qwq.second != -1 && sum[qwq.second] - sum[i - 1] >= sum[nowr] - sum[nowl - 1])
				{
					nowans = sum[qwq.second] - sum[i - 1];
					nowl = i, nowr = qwq.second;
				}
			}
			ull sb = nowans;
//			cout << i << " " << nowans << " " << nowl << " " << nowr << endl;
			ans ^= sb * (unsigned long long)(i);
		}
		cout << ans << endl;
	}
	return 0;
}

