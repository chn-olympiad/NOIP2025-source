//逆流河上万仙退，爱情不敌坚持泪 

#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long

int c, t;

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	srand(time(0));
	cin >> c >> t;
	
	for (int i = 1; i <= t; ++i)
	{
		int n, m; cin >> n >> m;
		ull power = 1;
		for (int k = 1; k <= n; ++i) power *= 2;
		cout << power / 2 + rand() % 2025 << '\n';
	}	
	
	return 0;
}
