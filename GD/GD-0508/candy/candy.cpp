#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 1e5 + 7;

struct Node{ll x, y, id;} a[N];

int n;
ll m;

ll ans;

int pos;

ll val = -1;

ll res;
ll cnt;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0) -> ios::sync_with_stdio(false);

	cin >> n >> m;

	for(int i(1); i <= n; ++i)
		cin >> a[i].x >> a[i].y, a[i].id = i;

	sort(a + 1, a + n + 1, [&](Node x, Node y){return x.x < y.x;});

	for(int i(1); i <= n; ++i)
	{
		if(1LL * a[i].x + a[i].y < val || val == -1)
		{
			val = 1LL * a[i].x + a[i].y;
			pos = i;
		}
	}

	if(a[1].x > m)return cout << "0\n", 0;

	ll tmp = m - res;

	ll num = tmp / val;
	ll sum = num * 2;
	tmp -= num * val;

	if(a[pos].x <= tmp)sum++;

	ans = max(ans, cnt + sum);

	for(int i(1); i <= n; ++i)
	{
		res += a[i].x;
		cnt++;

		if(res > m)break;

		ll tmp = m - res;
		
		ll num = tmp / val;
		ll sum = num * 2;
		tmp -= num * val;

		if(i >= pos)
		{
			if(a[pos].y <= tmp)sum++;
		}
		else
		{
			if(a[pos].x <= tmp)sum++;
		}

		ans = max(ans, cnt + sum);
	}


	cout << ans << '\n';

	return 0;
}