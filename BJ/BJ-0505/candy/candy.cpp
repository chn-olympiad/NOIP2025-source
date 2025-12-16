#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 2;
long long n, m, ans, mm, maxx, minsum = LLONG_MAX;
struct Node {
	long long x;
	long long y;
	long long sum;
}node[N];
bool cmp(Node a, Node b) {
	return a.sum < b.sum;
}
bool cmpx(Node a, Node b) {
	return a.x < b.x;
}
void case1() {
	sort(node + 1, node + n + 1, cmpx);
	long long pre = 0;
	for(int i = 0; i <= n; i++) {
		m = mm;
		ans = 0;
		pre += node[i].x;
		if(pre > m) {
			break;
		} else if(pre == m) {
			ans = (long long)i;
		} else {
			m -= pre;
			ans = (long long)i;
			long long cnt = m / minsum;
			ans += 2ll * cnt;
		}
		maxx = max(maxx, ans);
	}
	return;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	mm = m;
	for(int i = 1; i <= n; i++) {
		cin >> node[i].x >> node[i].y;
		node[i].sum = node[i].x + node[i].y;
		//cout << "x:" << node[i].x << " y:" << node[i].y << endl;
		minsum = min(minsum, node[i].sum);
		//cout << "minsum:" << minsum << endl;
	}
	case1();
	cout << maxx;
	return 0;
}