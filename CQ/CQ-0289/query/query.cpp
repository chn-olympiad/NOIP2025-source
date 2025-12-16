#include <cstring>
#include <iostream>
#include <algorithm>

#define endl '\n'
#define int long long
#define inf 0x3f3f3f3f
#define lnf 0x3f3f3f3f3f3f3f3f

using namespace std;

namespace WTH {
	const int N = 5e4 + 5;
	
	int n;
	int a[N];
	int _Ans[N];
	unsigned int _, __;
	int q;
	int l, r;
	
	void Main () {
		cin >> n;
		
		for (int i = 1; i <= n; ++ i) {
			cin >> a[i];
			a[i] += a[i - 1];
		}
		
		cin >> q;
		
		while (q --) {
			__ = 0;
			cin >> l >> r;
			
			for (register int i = 1; i <= n; ++ i) {
				_Ans[i] = -1e9;
			}
			
			for (register int L = 1; L <= n; ++ L) {
				for (register int R = L + l - 1; R < min (n + 1, L + r); ++ R) {
//					cout << L << ' ' << R << ' ' << a[R] - a[L - 1] << endl;
					for (register int i = L; i <= R; ++ i) {
						_Ans[i] = max (_Ans[i], a[R] - a[L - 1]);
					}
				}
			}
			
			for (register int i = 1; i <= n; ++ i) {
				_ = _Ans[i];
				__ ^= _ * i;
//				
//				cout << _Ans[i] << ' ' << _ << ' ' << __ << endl;
			}
			
			cout << __ << endl;
		}
	}
}

signed main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	cin.tie (nullptr) -> ios :: sync_with_stdio (false);

	int T = 1;
	//cin >> T;

	while (T --) {
		WTH :: Main ();
	}

	return 0;
}
//哇呀呀呀呀呀这题15分暴力都没时间打了，随便凑个5分交了吧
//放弃挣扎，还有两分钟交卷
//盲猜今年Ooj、Gong、nxd有E队
