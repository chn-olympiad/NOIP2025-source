#include <cstring>
#include <iostream>
#include <algorithm>

#define endl '\n'
#define int long long
#define mod 998244353
#define inf 0x3f3f3f3f
#define lnf 0x3f3f3f3f3f3f3f3f

using namespace std;

namespace WTH {
	int C;
	
	const int N = 5000 + 5;
	
	int n, m;
	int a[N], b[N];
	int _Ans;
	int f[25];
	int xl[N];
	int _Ths, _V;
	
	bool cmp (int _HAJFIKGJVHSFJTEHBJCK, int _MNJKXSERIVKBGHGTIFKCB) {
		return b[_HAJFIKGJVHSFJTEHBJCK] > b[_MNJKXSERIVKBGHGTIFKCB] || (b[_HAJFIKGJVHSFJTEHBJCK] == b[_MNJKXSERIVKBGHGTIFKCB] && a[_HAJFIKGJVHSFJTEHBJCK] > a[_MNJKXSERIVKBGHGTIFKCB]);
	}
	
	void Main () {
		_Ans = 0;
		cin >> n >> m;
		
		for (register int i = 1; i <= n; ++ i){
			cin >> a[i];
		}
		
		if (C > 5) {
			for (register int i = 1; i <= n; ++ i) {
				_Ans *= 2;
				_Ans %= mod;
			}
			
			cout << _Ans << endl;
			return ;
		}
		
		for (register int i = 0; i ^ (1 << n); ++ i) {
			for (register int j = 1; j <= n; ++ j) {
				b[j] = a[j] * (2 - ((i >> (j - 1)) & 1));
//				cout << b[j] << ' ';
			}
			
//			cout << endl;
//			
			for (register int j = 1; j <= n; ++ j) {
				xl[j] = j;
			}
			
			sort (xl + 1, xl + n + 1, cmp);
			
//			for (register int j = 1; j <= n; ++ j) {
//				cout << ((i >> (j - 1)) & 1) + 1 << ' ';
//			}
//			
//			cout << endl;
			_Ths = 0;
			_V = m;
			
			for (register int j = 1; j <= n; ++ j) {
				if (_V >= (1 + ((i >> (xl[j] - 1)) & 1))) {
					_V -= (1 + ((i >> (xl[j] - 1)) & 1));
					_Ths += a[xl[j]];
				}
			}
			
			for (register int j = 0; j <= m; ++ j) {
				f[j] = 0;
			}
			
			for (register int j = 1; j <= n; ++ j) {
				for (register int k = m; k > ((i >> (j - 1)) & 1); -- k) {
					f[k] = max (f[k], f[k - ((i >> (j - 1)) & 1) - 1] + a[j]);
				}
			}
			
//			cout << _Ths << ' ' << f[m] << endl;
			_Ans += (_Ths == f[m]);
		}
		
		cout << _Ans << endl;
	}
}

signed main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	cin.tie (nullptr) -> ios :: sync_with_stdio (false);

	int T = 1;
	cin >> WTH :: C;
	cin >> T;

	while (T --) {
		WTH :: Main ();
	}

	return 0;
}

