#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 3005;

int n, q, qzh[N], Ans[N];
unsigned long long ans;

struct Node {
	 int x, w;
};

deque <Node> que;

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> n;

	for(int i = 1; i <= n; i ++) {
		cin >> qzh[i];
		qzh[i] += qzh[i - 1];
	}

	cin >> q;

	while(q --) {
		int l, r;
		cin >> l >> r;

		for(int i = 1; i <= n; i ++) {
			Ans[i] = (int)-1e18;
		}

		for(int i = l; i <= r; i ++) {
			while(que.size()) {
				que.pop_front();
			}

			for(int j = 1; j < i; j ++) {
				Ans[j] = max(Ans[j], qzh[i]);
			}

			for(int j = i; j <= n; j ++) {
				while(que.size() && que.back().w < qzh[j] - qzh[j - i]) {
					que.pop_back();
				}

				while(que.size() && que.front().x + i <= j) {
					que.pop_front();
				}

				que.push_back({j, qzh[j] - qzh[j - i]});
				Ans[j - i + 1] = max(Ans[j - i + 1], que.front().w);
			}

			for(int j = n - i + 2; j <= n; j ++) {
				while(que.size() && que.front().x + i <= j) {
					que.pop_front();
				}

				Ans[j] = max(Ans[j], que.front().w);
			}
		}

		ans = 0;

		for(int i = 1; i <= n; i ++) {
			ans = (ans ^ (Ans[i] * i));
		}

		cout << ans << '\n';
	}

	return 0;
}