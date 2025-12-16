//为什么要攀登？因为山就在那里。

#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
const int N = 2e5 + 10;
ll n, x[N], y[N], m;

priority_queue<pair<ll, ll> , vector<pair<ll, ll> >, greater<pair<ll, ll> > > can;

bool flag_1;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
	{
		cin >> x[i] >> y[i];
		can.push(make_pair(x[i], y[i]));
		if (x[i] != y[i]) flag_1 = 1;
	} 
	
	if (n == 1)
	{	
		ll ans = 0;
		ll pol = 1;
		while (1)
		{
			if (m <= 0) break;
			if (pol % 2 == 1 && m - x[1] >= 0) m -= x[1], ans++;
			else if (pol % 2 == 0 && m - y[1] >= 0) m -= y[1], ans++;
			else if (pol % 2 == 1) m -= x[1];
			else if (pol % 2 == 0) m -= y[1];	
		}
		cout << ans << '\n';
		return 0;
	}
	
	if (!flag_1)
	{
		ll minn = INT_MAX;
		for (int i = 1; i <= n; ++i) minn = min (x[i], minn);
//		cout << minn << ' ' << m << '\n';
		cout << (ll)(m / minn) << '\n';
		return 0;
	}
	else
	{
		ll ans = 0;
		while (1)
		{
			pair<ll, ll> now = can.top();
			can.pop();
			pair<ll, ll> next = can.top();
			can.pop();
//			cout << now.first << " " << now.second << '\n';
//			cout << next.first << " " << next.second << '\n';
			if (m >= now.first || m >= next.first)
			{
				ll add_1 = now.first + now.second;
				ll add_2 = next.first + next.second;
				if (add_2 <= add_1 && next.second < now.first)
				{
//					cout << "YES" << '\n';
					m -= next.first; ans++;
//					cout << "m : " << m << '\n';
					swap(next.first, next.second);
					can.push(next); can.push(now);
				}
				else
				{
//					cout << "NO" << '\n';
					m -= now.first;
//					cout << "m : " << m << '\n';
					ans++;
					swap(now.first, now.second);
					can.push(now); can.push(next);
				}
			}
			else break;
			
		}
		cout << ans << '\n';
	}
	
	return 0;
}
