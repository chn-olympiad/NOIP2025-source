#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
// #define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
using namespace std;
using ll = long long; using pii = pair<int,int>;
int in(void) { int x; scanf("%d", &x); return x; }
int n; ll m;
const int kN = 105000;
int a[kN][2];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = in(); scanf("%lld", &m);
	_rep(i,1,n) _rep(j,0,1) a[i][j] = in();
	int mnid = 1;
	_rep(i,1,n) if(a[i][0] + a[i][1] < a[mnid][0] + a[mnid][1]) mnid = i;
	int fval = a[mnid][0] + a[mnid][1];
	vector<int> pos; _rep(i,1,n) if(i != mnid) pos.push_back(a[i][0]);
	sort(pos.begin(), pos.end());
	int cnt = 0; ll sum = 0;
	ll f = m / fval;
	ll ans = f * 2 + (f * fval + a[mnid][0] <= m);
	for(auto &x : pos) {
		sum += x, ++cnt;
		if(sum > m) break;
		f = (m - sum) / fval;
		ans = max(ans, cnt + f * 2 + (f * fval + a[mnid][0] + sum <= m));
	}
	printf("%lld\n", ans);
	return 0;
}