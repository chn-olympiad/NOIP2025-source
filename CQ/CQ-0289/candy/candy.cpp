#include <cstring>
#include <iostream>
#include <algorithm>

#define endl '\n'
#define int long long
#define inf 0x3f3f3f3f
#define lnf 0x3f3f3f3f3f3f3f3f

using namespace std;

namespace WTH {
	const int N = 1e5 + 5;
	
	int n, m;
	int x[N], y[N], z[N];
	int _Ans;
	
	void Main () {
		_Ans = 0;
		cin >> n >> m;
		
		for (register int i = 1; i <= n; ++ i) {
			cin >> x[i] >> y[i];
			z[i] = x[i] + y[i];
//			cout << z[i] << endl;
		}
		
		sort (x + 1, x + n + 1);
		sort (z + 1, z + n + 1);
//		cout << endl << z[1] << endl;
		
		for (register int i = 0; i <= n; ++ i) {
			if (i) {
				x[i] += x[i - 1];
			}
			
			_Ans = max (_Ans, i + ((m - x[i]) / z[1]) * 2);
		}
		
		cout << _Ans << endl;
	}
}

signed main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	cin.tie (nullptr) -> ios :: sync_with_stdio (false);

	int T = 1;
	//cin >> T;

	while (T --) {
		WTH :: Main ();
	}

	return 0;
}

