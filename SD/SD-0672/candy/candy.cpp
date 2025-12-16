#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5+10;
const int inf = 2e9+10;
int n, mi = inf, it = 1, id;
ll m, num, ttm, tnum;
struct info {
	int x, y, id;
	bool operator < (const info &A) const {
		return x < A.x;
	}
} a[N];
vector<info> v;

bool check() {
	int tot = 0;
	ttm += mi;
	while(it <= n) {
		if(it == id) {
			++it;
			continue;
		}
		if(ttm >= a[it].x) {
			++tot;
			ttm -= a[it].x;
		} else break;
		++it;
	}
	tnum += tot - 2;
	return (tot >= 2);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++) {
		scanf("%d%d", &a[i].x, &a[i].y);
		a[i].id = i;
		if(a[i].x + a[i].y < mi) {
			v.clear();
			v.push_back(a[i]);
			mi = a[i].x + a[i].y;
		} else if(a[i].x + a[i].y == mi)
			v.push_back(a[i]);
	}
	sort(a + 1, a + n + 1);
	num = m / mi * 2;
	for(auto u : v) {
		id = u.id;
		it = 1;
		tnum = m / mi * 2;
		ttm = m % mi;
		int valm = ttm, cnt = 0;
		for(int i = 1; i <= n; i++) {
			if(i == id) continue; 
			if(valm >= a[i].x) {
				++cnt;
				valm -= a[i].x;
			} else break;
		}
		num = max(num, tnum + cnt);
		while(check())
			num = max(num, tnum);
		int tot = 0;
		ttm += u.y;
		for(int i = it; i <= n; i++) {
			if(i == id) continue;
			if(ttm >= a[i].x) {
				++tot;
				ttm -= a[i].x;
			} else break;
		}
		tnum += tot - 1;
		num = max(num, tnum);
	}
	printf("%lld\n", num);
	return 0;
}
