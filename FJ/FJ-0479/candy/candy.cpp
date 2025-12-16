//Done.
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 2e5 + 5;

ll n,m; array<ll,2> a[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> a[i][0] >> a[i][1];
	 
	int minid = 1;
	for(int i = 2; i <= n; i++)
		if(a[i][0] + a[i][1] < a[minid][0] + a[minid][1])
			minid = i;
	vector<ll> g,g2;
	for(int i = 1; i <= n; i++) if(a[i][0] * 2ll <= a[minid][0] + a[minid][1])
		g.push_back(a[i][0]),g2.push_back(a[i][1]);
	else g2.push_back(a[i][0]);
	sort(g.begin(),g.end());
	
	ll ans = 0;
	for(ll x : g) if(m >= x) m -= x,ans++; else break;
//	cout << ans << " " << a[minid][0] + a[minid][1] << " " << m << endl;
	
	ll c2 = m / (a[minid][0] + a[minid][1]);
	ans += 2ll * c2; m -= c2 * (a[minid][0] + a[minid][1]);
//	cout << ans << " " << a[minid][0] + a[minid][1] << " " << c2 << " " << m << endl;
	sort(g2.begin(),g2.end());
	for(ll x : g2) if(m >= x) m -= x,ans++; else break;
	for(int i = g.size() - 1; i >= 0; i--) if(m + g[i] >= a[minid][0] + a[minid][1])
		m = m + g[i] - a[minid][0] - a[minid][1],ans++;
//	cout << ans << " " << a[minid][0] + a[minid][1] << " " << c2 << " " << m << endl;
	
	cout << ans << "\n";
	return 0;
}
/*
2 13
6 1000
10 3
*/
