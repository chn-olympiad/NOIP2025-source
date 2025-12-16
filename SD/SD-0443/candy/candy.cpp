#include<bits/stdc++.h>
using namespace std;
struct Candy{
	int val;
	bool b;
}a[300005];
bool cmp(Candy a, Candy b) {
	if(a.val > b.val)return false;
	if(a.val < b.val)return true;
	return a.b;
}
long long m, n, in, ans = 0;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld", &n, &m);
	m *= 2;
	for(int i = 1; i <= n * 2; i += 2) {
		scanf("%lld", &in);
		a[i].val = in * 2;a[i].b = false;
		scanf("%lld", &in);
		a[i + 1].val = (a[i].val + in * 2) / 2;a[i + 1].b = true;
	}
	sort(a + 1, a + n * 2 + 1, cmp);
	for(int i = 1; i <= n * 2; i ++) {
		if(m < a[i].val)break;
		if(a[i].b == 0) {
			m -= a[i].val;
			ans ++;
		}
		else {
			ans += m / a[i].val;
			m %= a[i].val;
		}
	}
	printf("%lld", ans);
	return 0;
}
