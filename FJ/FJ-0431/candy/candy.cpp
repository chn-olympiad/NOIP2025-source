#include <bits/stdc++.h>
#define int long long
using namespace std;
using ll = long long;
const int _ = 1e5 + 10;
struct intention
{
	int x, y, sum, i;
};
int n, m;void solve();
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	solve();
	return 0;
}
void solve()
{
	int n, m;
	int ans1 = 0, sumx = 0;	
	cin >> n >> m;
	vector<intention> node(n + 1);
	vector<int> x(n + 1);
	for (int i = 1; i <= n; i++)
	{
		cin >> node[i].x >> node[i].y;
		node[i].sum = node[i].x + node[i].y, node[i].i = i;
		x[i] = node[i].x;
		sumx += x[i];
	}
	vector<intention> t(node);
	sort(node.begin() + 1, node.end(), [](intention a, intention b)
	{
		return a.sum < b.sum;
	});
	int ans = INT_MIN;
	ans1 = (m / node[1].sum) * 2;
	int mod = m % node[1].sum;
	int cnt = m / node[1].sum;
	
	vector<int> a(cnt + 1);
	for (int i = 1; i <= cnt; i++)
		a[i] = mod + i * node[1].sum;
	cnt = upper_bound(a.begin() + 1, a.end(), sumx) - a.begin();
	sort(x.begin() + 1, x.end());
	for (int i = 1; i <= n; i++)
		x[i] += x[i - 1];
	for (int i = 0; i <= cnt; i++)
	{
		vector<bool> vis(n + 1);
		int sum = ans1 - i * 2;
		int temp = mod + i * node[1].sum;
		int idx = upper_bound(x.begin() + 1, x.end(), temp) - x.begin();
		sum += idx - 1;
//		for (int i = 1; i <= n; i++)
//		{
//			if (temp - x[i] >= 0 && !vis[i])
//			{
//				temp -= x[i];
//				sum++;
//				vis[i] = 1;
//			}
//			else
//				break;
//		}
		ans = max(sum, ans);
	}
	cout << ans << '\n';
}
/*
头好痛 痛到写candy的时候一直不太清醒 总是把自己本就正确的思路倒闭
唉
退役咯
第一次打noip
昨晚没睡很好其实
我也不知道
可能感冒了吧
拜拜咯OI
有人能看到我在写啥吗 算了估计没人那么闲
终于结束了
虽然感觉自己还能多写点t2和t4 但是来不及了
随便写点注释告别吧
我头好痛 痛
痛
痛
痛 晕
晕
晕 是不是药物作用
无所谓了 
*/
