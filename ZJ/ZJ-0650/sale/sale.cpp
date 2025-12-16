#include <bits/stdc++.h>
using namespace std;

const int N = 5005;
int c, t;
int n, m, a[N];

bool cmp(int a, int b)
{
	return a > b;
}

signed main()
{
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
while (t --)
{
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> a[i];
	}
	sort (a+1, a+1+n, cmp);
	
}
	
	return 0;
}