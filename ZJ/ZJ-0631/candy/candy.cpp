#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n, m;
	cin >> n >> m;
	priority_queue <ll, vector<ll>, greater<ll> > first;
	
	ll h1, h2;
	ll secondmin = -1;
	for(ll i = 1; i <= n; i++)
	{
		cin >> h1;
		first.push(h1);
		cin >> h2;
		if(secondmin == -1 || secondmin > h2+h1) secondmin = h2+h1;
	}
	
	ll ans = 0;
	ll a, b;
	int is = 0;
	while((!first.empty() && m >= first.top()) || m >= secondmin)
	{
		if(is == 1)
		{
			while(!first.empty() && m >= first.top())
			{
				a = first.top();
				first.pop();
				m -= a;
				ans++;
			}
			break;
		}
		if(first.size() < 2)
		{
			h1 = m / secondmin;
			m %= secondmin;
			ans += h1*2;
			if(!first.empty() && m >= first.top())
			{
				ans++;
			}
			break;
		}
		else
		{
			a = first.top();
			first.pop();
			b = first.top();
			first.pop();
			if(m >= secondmin || m >= a+b)
			{
				if(secondmin <= a+b)
				{
					h1 = m / secondmin;
					m %= secondmin;
					ans += h1*2;
					is = 1;
					first.push(a);
					first.push(b);
				}
				else
				{
					m -= a+b;
					ans += 2;
				}
			}
			else
			{
				if(m >= a)
				{
					ans++;
				}
				break;
			}
		}
	}
	
	cout << ans << endl;
	return 0;
}
