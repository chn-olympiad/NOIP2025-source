#include<bits/stdc++.h>
#define Fo(a, b) for(auto a : b)
#define fo(a, b, c) for(int b = a; b <= c; b++)
#define _fo(a, b, c) for(int b = a; b >= c; b--)
#define lb lower_bound
#define pb push_back
#define ub upper_bound
#define int long long
using namespace std;
const int N = 100010, INF = 1e18 + 10;
int n, m, x[N], y[N], p[N];
bool cmp(int a, int b) {
	return x[a] < x[b];
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  cin >> n >> m;
  fo (1, i, n) cin >> x[i] >> y[i];
  int Min = INF;
  fo (1, i, n) Min = min(Min, x[i] + y[i]);
  fo (1, i, n) p[i] = i;
  sort(p + 1, p + n + 1, cmp);
  int ans = m / Min * 2ll, sum = 0ll;
  fo (1, i, n) {
  	sum += x[p[i]], ans = max(ans, i + (m - sum) / Min * 2ll);
	}
	cout << ans << "\n";
  return 0;
}
/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/
