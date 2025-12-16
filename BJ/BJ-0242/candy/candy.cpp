#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100005;
const ll INF = 2e9 + 5;

ll n, m, x[N], y;
ll tmp = INF, ans;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> x[i] >> y, tmp = min(tmp, x[i] + y);
	sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; i++)
	{
		if(2 * x[i] > tmp && m >= tmp)
		{
			ans += (m / tmp) * 2, m %= tmp;
			if(m < x[i] && m + x[i - 1] >= tmp) ans++;
		}
		if(m < x[i]) break; ans++, m -= x[i];
	}
	cout << ans;
	
	return 0;
}