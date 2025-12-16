#include <bitset>
#include <vector>
#include <cstring>
#include <iostream>
#include <algorithm>

#define endl '\n'
#define int long long
#define inf 0x3f3f3f3f
#define lnf 0x3f3f3f3f3f3f3f3f

using namespace std;

namespace WTH {
	const int N = 15;
	
	int n, m;
	int p[N];
	int de[N];
	vector <int> s[N];
	int xl[N];
	int _Ans;
	bitset <N> x[N];
	
	int Get_Ans (int id) {
		int _ = 0;
		
		for (auto it : s[id]) {
			_ += Get_Ans (it);
			x[id] |= x[it];
		}
		
		x[id][xl[id]] = 1;
		
		for (register int i = 0; i <= 1e9; ++ i) {
			if (x[id][i]) {
				continue ;
			}
			
			_ += i;
			break ;
		}
		
		return _;
	}
	
	void DFS (int id) {
		if (id > n) {
			for (register int i = 1; i <= n; ++ i) {
				x[i].reset ();
			}
			
			_Ans = max (_Ans, Get_Ans (1));
			return ;
		}
		
		for (register int i = 0; i <= n; ++ i) {
			xl[id] = i;
			DFS (id + 1);
		}
	}
	
	void Main () {
		cin >> n >> m;
		
		for (register int i = 1; i <= n; ++ i) {
			s[i].clear ();
		}
		
		for (register int i = 2; i <= n; ++ i) {
			cin >> p[i];
			s[p[i]].push_back (i);
		}
		
		DFS (1);
		
		cout << _Ans << endl;
	}
}

signed main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	cin.tie (nullptr) -> ios :: sync_with_stdio (false);

	int T = 1;
	cin >> T;

	while (T --) {
		WTH :: Main ();
	}

	return 0;
}

