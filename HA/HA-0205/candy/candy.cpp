#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 5;
const ll M = 1e18 + 5;
ll n, m, cnt, mny;
ll a[N];
bool flagA, flagB;
struct candy{
	ll x, y;
}can[N];
void workA() {
	sort(a + 1, a + 1 + n);
	cnt = m / a[1];
	printf("%lld", cnt);
	return;
}
bool cmp(candy a, candy b) {
	return (a.x + a.y) < (b.x + b.y);
}
void workB() {
	sort(can + 1, can + n + 1, cmp);
	for (int i = 1; mny <= m; i++) {
		if (i % 2) {
			mny += can[1].x;
			cnt++; 
		} else {
			mny += can[1].y;
			cnt++;
		}
	}
	printf("%lld", cnt - 1);
	return;
}
void work_other() {
	sort(can + 1, can + n + 1, cmp);
	for (int i = 1; mny <= m; i++) {
		if (i % 2) {
			mny += can[1].x;
			cnt++; 
		} else {
			mny += can[1].y;
			cnt++;
		}
	}
	printf("%lld", cnt - 1);
	return;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	flagA = true;
	flagB = true;
	scanf("%lld%lld", &n, &m);
	for (ll i = 1; i <= n; i++) {
		ll tx, ty;
		scanf("%lld%lld", &tx, &ty);
		if (tx != ty) flagA = false;
		if (tx < ty) flagB = false;
		if (flagA) a[i] = tx;
		can[i].x = tx;
		can[i].y = ty;
	}
	if (flagA) workA();
	else if (flagB) workB();
	else work_other();
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
