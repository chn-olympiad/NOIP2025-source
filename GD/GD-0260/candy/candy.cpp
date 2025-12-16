#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int N = 1e5+3;

int n;
ll m, s[N];
struct node {
	int a, b, c;
} a[N];

bool cmp(node x, node y) {
	return x.a < y.a;
}
ll solve1(int m) {
	sort(a+1, a+n+1, [](node x, node y) {return x.c ^ y.c ? x.c < y.c : x.b < y.b;});
	ll ans = m / a[1].c * 2;
	m %= a[1].c;
	sort(a+1, a+n+1, cmp);
	for(int i=1; i <= n; ++i) {
		if(m >= a[i].a) ++ans, m -= a[i].a;
	}
	cerr << "1 = " << ans << endl;
	return ans;
}
ll solve(int m) {
	sort(a+1, a+n+1, [](node x, node y) {return x.c ^ y.c ? x.c < y.c : x.b < y.b;});
	int x = a[1].c; ll ans = 0;
	sort(a+1, a+n+1, cmp);
	for(int i=1; i <= n; ++i) s[i] = s[i-1]+a[i].a;
	for(int i=0; i <= n; ++i) {
		ans = max(ans, i + (m-s[i]) / x * 2);
	}
	cerr << "ans = " << ans << endl;
	return ans;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i=1; i <= n; ++i) scanf("%d%d", &a[i].a, &a[i].b);
	for(int i=1; i <= n; ++i) a[i].c = a[i].a + a[i].b;
	cout << max(solve1(m), solve(m));
	return 0;
}

