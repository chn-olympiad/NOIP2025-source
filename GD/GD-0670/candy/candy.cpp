#include <iostream>

#include <algorithm>

#define int long long

using namespace std;

const int N = 1e5 + 10;

int n, m;

int a[N], b[N], c = 2e9 + 10;

int sum, ci;

signed main()
{
	ios::sync_with_stdio(0);
	
	cin.tie(0), cout.tie(0);
	
	freopen("candy.in", "r", stdin);
	
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	
	for(int i = 1; i <= n; i ++)
	{
		cin >> a[i] >> b[i];
		
		b[i] += a[i];
		
		c = min(c, b[i]);
	}
	
	sort(a + 1, a + 1 + n);
	
	ci = m / c;
	
	sum = ci * 2;
	
	m -= c * ci;
	
	for(int i = 1; i <= n; i ++)
	{
		if(m >= a[i])
			sum ++, m -= a[i];
		else
			if(a[i] + a[i + 1] < c && ci > 0)
				m = m + c - a[i] - a[i + 1], i ++, ci --;
			else
				break;
	}
	
	cout << sum << "\n";
	
	return 0;
}
