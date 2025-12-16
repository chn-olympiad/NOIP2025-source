#include <iostream>
#include <cstdio>
#include <queue>
using namespace std;
int n, x[200050], y, min2 = 2147483647, /*min1 = 2147483647,*/ id, pos, last;
long long m, ans, /*utmans,*/ r, /*grp, cheaper,*/ singlesum;
//bool now = 1; //1 refers y, 0 refers x
struct node{
	int i, v;
	bool operator < (const node &x) const {
		return x.v < v;
	}
}qtop;
priority_queue <node> q;
//priority_queue <node> qq;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d %d", &x[i], &x[i+n]);
		//qq.push((node){i, x[i] + x[i+n]});
		min2 = min(min2, x[i] + x[i+n]);
		//if (min2 == x[i] + x[i+n]) pos =i;
		q.push((node){i, x[i]});
	}
	//printf("%d %d\n", x[pos], x[pos+n]);
	while (1) {
		qtop = q.top(); q.pop(); singlesum = qtop.v + q.top().v;
		if (singlesum < min2) {
			if (m < singlesum) {
				q.push(qtop);
				break;
			}
			m -= singlesum; ans += 2; last = q.top().v;
			//printf("1+1:%d+%d=%lld->%lld m:%lld\n", qtop.v, q.top().v, singlesum, ans, m);
			if (id = q.top().i <= n) {q.pop(); q.push((node){id+n, x[id+n]});}
			else {q.pop(); q.push((node){id-n, x[id-n]});}
			if (id = qtop.i <= n) {q.push((node){id+n, x[id+n]});}
			else {q.push((node){id-n, x[id-n]});}
		}
		else {
			q.push(qtop);
			if (m < min2) break;
			m -= min2; ans += 2;
			//printf("2:  %d->%lld m:%lld\n", min2, ans, m);
		}
	}
	while (m >= q.top().v) {
		m -= q.top().v; ans++;
		//printf("1  :%lld->%lld m:%lld\n", q.top().v, ans, m);
		if (id = q.top().i <= n) {q.pop(); q.push((node){id+n, x[id+n]});}
		else {q.pop(); q.push((node){id-n, x[id-n]});}
	}
	if (m + last > min2) ans++;
	printf("%lld", ans);
	return 0;
}
