#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, ans, mx, sum[100005];
struct node{
	int a, b;
}cnt[200005];
bool cmp(node x, node y){
	return x.a + x.b < y.a + y.b;
}
bool cmp2(node x, node y){
	return x.a < y.a;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld", &cnt[i].a, &cnt[i].b);
	}
	sort(cnt + 1, cnt + n + 1, cmp);
	sort(cnt + 2, cnt + n + 1, cmp2);
	sum[1] = 2 * (m / (cnt[1].a + cnt[1].b));
	if(m % (cnt[1].a + cnt[1].b) >= cnt[1].a)sum[1]++;
	mx = 1;
	for(int i = 2; i <= n; i++){
		cnt[i].a += cnt[i - 1].a;
		if(i == 2)cnt[i].a -= cnt[1].a;
		if(cnt[i].a > m)break;
		int now = m - cnt[i].a;
		sum[i] = i - 1;
		sum[i] += 2 * (now / (cnt[1].a + cnt[1].b));
		now %= (cnt[1].a + cnt[1].b);
		if(now >= cnt[1].a)sum[i]++;
		if(sum[i] >= sum[mx])mx = i;
	}
	printf("%lld", sum[mx]);
	return 0;
}
