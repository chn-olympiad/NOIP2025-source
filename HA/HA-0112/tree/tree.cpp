#include <bits/stdc++.h>
using namespace std;
#define intt long long
#define rep(i, a, b) for (int i = a; i <= b; ++i)
#define per(i, a, b) for (int i = a; i >= b; --i)
#define pb push_back

const int N = 5e4 + 10;
const int mod = 998244353;
int t, n, m, p[N], now[N];
vector<int> e[N];

int main(){
//	freopen("tree.in", "r", stdin);
//	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	rep(tt, 1, t){
		cin >> n >> m;
		rep(i, 1, n - 1){
			cin >> p[i];
		}
		cout << n * 2 << '\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
