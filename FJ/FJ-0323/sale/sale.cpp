#include <iostream> 
#include <queue>
#include <algorithm>
using namespace std;
const int MAXN = 1e5 + 5;
int n, m;
struct SALE
{
	double v;
	int id;
	int a, w;
}qwq[MAXN];
bool cmp(SALE a, SALE b)
{
	if (a.v == b.v)
		return a.a > b.a;
	return a.v > b.v;
}
bool cmp2(SALE a, SALE b)
{
	return a.w < a.w;
}
int a[MAXN];
int cnt = 0, maxx = -114;
int w[MAXN]; 
void dfs2(int k, int sum, int paid)
{
	if (k == n + 1)
	{
		if (paid < m)
			maxx = max(maxx, sum);
		return;
	}
	dfs2(k + 1, sum + a[k], paid + w[k]);
	dfs2(k + 1, sum, paid);
} 
void dfs(int k)
{
	if (k == n + 1)
	{
		int sum = 0;
		for (int i = 1; i <= n; i++)
		{
			qwq[i].a = a[i], qwq[i].w = w[i];
			qwq[i].v = 1.0 * a[i] / w[i];
			qwq[i].id = i;
		}
		int temp = m;
		sort(qwq + 1, qwq + 1 + n, cmp);
		for (int i = 1; i <= n; i++)
		{
			int v = qwq[i].v, aa = qwq[i].a;
			if (temp >= qwq[i].w)
			{
				sum += aa;
				temp -= qwq[i].w;
			}
//			cout << sum << ' ';
		}
		maxx = 0;
		dfs2(1, 0, 0);
		if (sum == maxx)
		{
//			for (int i = 1; i <= n; i++)
//				cout << w[i] << ' ';
//			cout << "\n\n";
			cnt++;
		}
		return;
	}
	w[k] = 1;
	dfs(k + 1);
	w[k] = 2;
	dfs(k + 1); 
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> m;
		cnt = 0;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
//		for (int i = 1; i <= n; i++)
		dfs(1);
		cout << cnt << '\n';
	}
	return 0;
}
