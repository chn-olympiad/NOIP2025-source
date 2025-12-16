#include<bits/stdc++.h>
#define Fo(a, b) for(auto a : b)
#define fo(a, b, c) for(int b = a; b <= c; b++)
#define _fo(a, b, c) for(int b = a; b >= c; b--)
#define lb lower_bound
#define pb push_back
#define ub upper_bound
#define map unordered_map
#define int long long
#define ull unsigned long long
using namespace std;
const int N = 4010, INF = 1e18;
int n, Max, q, L[N], R[N];
int s[N], mx[N], f[N][N], a[N];
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  cin >> n;
  fo (1, i, n) cin >> a[i], s[i] = s[i - 1] + a[i];
  cin >> q;
  fo (1, i, q) {
  	cin >> L[i] >> R[i], Max = max(Max, R[i]);
	}
	fo (1, len, Max) {
		//vec.clear();
		fo (1, i, n) mx[i] = -INF;
		fo (1, l, n) {
			int r = l + len - 1;
			if (r > n) break;
			int w = s[r] - s[l - 1];
			fo (l, j, r) mx[j] = max(mx[j], w);
		} 
		fo (1, i, n) f[i][len] = mx[i];
	}
	fo (1, i, q) {
		ull ans = 0;
		fo (1, j, n) {
			int cur = -INF;
			fo (L[i], len, R[i]) cur = max(cur, f[j][len]);
			ull x = j, y = cur;
			ans = ans ^ (x * y); 
		}
		cout << ans << "\n";
	}
  return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/


