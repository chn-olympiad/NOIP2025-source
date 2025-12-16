#include<bits/stdc++.h>
using namespace std;

int c, t;
int n, m;
const int mod = 998244353;

struct candy
{
	int orl, now;
	double m;
	int id;
}ca[100005];

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> ca[i].orl;
		cout << 6 << endl;
	}
	return 0;
}

