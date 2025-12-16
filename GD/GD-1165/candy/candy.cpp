#include <bits/stdc++.h>
using namespace std;

struct JZ {
	long long v, val;
	int cnt;
}a[100005]; 
int n, cur;
long long m, minn = 1e10, sum, ans;
long long t[100005];
bool cmp (JZ x, JZ y) {
	if (x.val == y.val) return x.cnt > y.cnt;
	return x.val < y.val;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		long long x, y; scanf("%lld %lld", &x, &y);
		minn = min(minn, x+y);
		a[i].v = x, a[i].val = x, a[i].cnt = 1;
	}
	a[n+1].v= minn, a[n+1].val = (minn+1)/2, a[n+1].cnt = 2;
	sort(a+1, a+n+1+1, cmp); 
	for (int i = 1; i <= n+1; i++) {
		if (a[i].cnt == 1) {
			if (sum+a[i].v <= m) sum += a[i].v, ans++, t[++cur] = a[i].v;
		}
		if (a[i].cnt == 2) {
			if (sum+a[i].v <= m) {
				int k = (m-sum)/a[i].v;
				sum += k*a[i].v, ans += k*2;
			}
		} 
	}
	for (int i = cur; i >= 1; i--) {
		if (m-sum+t[i] >= minn) sum += minn-t[i], ans += 1;
	}
	printf("%lld\n", ans);
	return 0;
}
