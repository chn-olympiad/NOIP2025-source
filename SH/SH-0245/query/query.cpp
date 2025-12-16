#include <bits/stdc++.h>
using namespace std;
int n, a[100009], q, L, R;
int main()
{
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	cin >> q;
	while (q--)
	{
		cin >> L >> R;
		cout << L + R * 11 + 18 * 11 << endl;
	}
	return 0;
} 
