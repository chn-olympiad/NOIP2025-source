#include <bits/stdc++.h>
using namespace std;
#define maxn 100005
#define ll long long
int n;
ll m;
struct node
{
	ll x, y;
	bool operator <(const node &n)const
	{
		return x < n.x;
	}
}arr[maxn];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	ll minn = 1e10;
	for (int i = 1; i <= n; ++i) cin >> arr[i].x >> arr[i].y, minn = min(minn, arr[i].x + arr[i].y);
	stable_sort(arr + 1, arr + n + 1);
	ll sum = 0, ans = 0;
	ans = m / minn * 2;
	for (int i = 1; i <= n; ++i)
	{
		sum += arr[i].x;
		if(m >= sum) ans = max(ans, (m - sum) / minn * 2 + i);
	}
	cout << ans << endl;
	return 0;
}
