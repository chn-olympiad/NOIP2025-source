// 1268478 

#include <bits/stdc++.h>

#define FstIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair <ll, ll>
#define mem(a, v) memset(a, v, sizeof a)

using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

const ll N = 1e5 + 7, M = 2e4; 
const ld eps = 1e-6;

ll n, m, Pref = 0;
pii p[N]; 
ll B[N]; 

// 5 -> 4
// 3 4 
/*
3 16
1 15
3 1000000
4 1000000

1 15

1 / 1 3 / 1 3 4

8 
*/

// priority_queue <ll, vector <ll>, greater <ll> > heap; 

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	FstIO; 
	
	cin >> n >> m;
	for (ll i = 1; i <= n; ++ i ) cin >> p[i].first >> p[i].second;  
	sort(p + 1, p + n + 1); 
	ll d = 1e18, s = 0; 
	for (ll i = 1; i <= n; ++ i ) d = min(d, p[i].first + p[i].second), B[i] = B[i - 1] + p[i].first;
	
//	cout << m << ' ' << d << '\n'; 
//	while (m - d >= Pref) m -= d, s += 2; 
	
//	s += m / d * 2; 
//	m %= d; 
	for (ll i = 0; i <= n; ++ i )
	{
		// 选 i 个单个 
		ll q = B[i]; 
		if (m < q) break; 
		s = max(s, i + (m - q) / d * 2);
	}
	cout << s << '\n'; 
	
	return 0; 
}
