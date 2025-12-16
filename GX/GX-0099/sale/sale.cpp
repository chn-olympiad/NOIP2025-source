#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c; cin >> c;
    int t;
    cin >> t;
    while(t--)
    {
		int n, m;
		cin >> n >> m;
		for (int i = 0; i < n; i++)
			cin >> m;
		m = (m * 49 + n * 13) % 131419419;
		if (m < 0)
		{
			m = -m;
		}
		cout << m << endl;
	}
	return 0;
}
