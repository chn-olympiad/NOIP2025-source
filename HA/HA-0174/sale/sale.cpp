#include<bits/stdc++.h>
using namespace std;
const long long MAXN = 5e4+10;
long long c, t, n, m, max_solve, ap[MAXN];
//long long calc(long long status, long long)
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		max_solve = (1 << m);
		for(long long i = 0; i < n; i++) {
			cin >> ap[i];
//			a.push_back(ap), b.push_back(ap);
		}
//		sort(a.begin(), a.end());
		long long cnt = 0;
		for(long long i = 0; i < n; ++i) {
			for(long long j = i + 1; j < n; ++j) {
				if(ap[j] < ap[i]) cnt++;
			}
		}
		cout << ((1 << m) - cnt) %  998244353 << endl;
//		for(long long i = 0; i < max_solve; i++) {
//
//		}
	}
	return 0;
}