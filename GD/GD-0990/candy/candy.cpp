#include <bits/stdc++.h>
using namespace std;

const int N = 100000;
const long long INF = (long long)0x3f3f3f3f3f3f3f3f;

struct node {
	int u, opt; long long val;
}tmp;

struct cmp {
	bool operator() (node u, node v) const {
		return u.val > v.val;
	}
};

priority_queue<node, vector<node>, cmp> heap;

int n; long long m;
long long a[N + 10], b[N + 10];

long long ans;

int main() {
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> b[i]; b[i] += a[i];
	}
	sort(a + 1, a + n + 1); sort(b + 1, b + n + 1);
	long long sum = 0ll; ans = m / b[1] * 2ll;
	for (int i = 1; i <= n; ++i) {
		sum += a[i];
		if (sum > m) {break;}
		ans = max(ans, (long long)i + (m - sum) / b[1] * 2ll);
	}
	cout << ans;
	return 0;
}
