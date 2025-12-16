#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int fa[N]; 

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int _; cin >> _;
	
	while (_--)
	{
		int n, m; cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> fa[i];
		int num = 0; 
		for (int i = 1; i <= n; ++i) num += i;
		num -= (n - 2 + n - 3);
		cout << num << '\n';
			
	}	
	
	return 0;
}
