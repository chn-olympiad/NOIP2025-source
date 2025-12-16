#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 5;

int x[N], y[N];

struct Str
{
	int cost, idx;
}st[N];

bool operator< (Str a, Str b)
{
	return a.cost < b.cost;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	
	
	int n, m, ans = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
		cin >> x[i] >> y[i];
	for(int i = 1; i <= n; i++)
		st[i] = {x[i] + y[i], i};
	sort(st + 1, st + n + 1);
	int minc = st[1].cost;
	ans += m / minc * 2;
	m -= m / minc * minc;
	
	sort(x + 1, x + n + 1);
	int cur = 0;
	while(m >= x[++cur])
	{
		m -= x[cur];
		ans++;
	}
	
	
    cout << ans << endl;
    
	return 0;
}

