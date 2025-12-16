#include <bits/stdc++.h>
#define tot(i, j) (s[j + i - 1] - s[j - 1])

using namespace std;

constexpr int N = 5e4;
constexpr int N0 = 3000;

int n, a[N + 1], q, l, r;
long long que[N + 1], s[N + 1], ans[N0 + 1][N0 + 1], ttt[33][N + 1];

int main_1_to_3() {
	for (int len = 1; len <= n; len++) {
		int front = 1, rear = 0;
		for (int i = 1; i <= n; i++) {
			while (front <= rear && que[front] + len - 1 < i)
				front++;
			if (i + len - 1 <= n) {
				while (front <= rear && tot(len, que[rear]) < tot(len, i))
					rear--;
				que[++rear] = i;
			}
//			cerr << len << ' ' << i << ':' << que[front] << ' ' << tot(len, que[front]) << '\n';
			ans[len][i] = tot(len, que[front]);
		}
	}
	cin >> q;
	for (int i = 1; i <= q; i++) {
		cin >> l >> r;
		unsigned long long ret = 0;
		for (int j = 1; j <= n; j++) {
			long long maxv = ans[l][j];
			for (int k = l; k <= r; k++)
				maxv = max(maxv, ans[k][j]);
//			cerr << i << ' ' << j << ": " << maxv << '\n';
			ret ^= (unsigned long long)(maxv * j);
		}
		cout << ret << '\n';
	}
	return 0;
}

unsigned long long solve_6_or_7() {
	int front = 1, rear = 0;
	unsigned long long ret = 0;
	for (int i = 1; i <= n; i++) {
		while (front <= rear && que[front] + l - 1 < i)
			front++;
		if (i + l - 1 <= n) {
			while (front <= rear && tot(l, que[rear]) < tot(l, i))
				rear--;
			que[++rear] = i;
		}
		long long ans = tot(l, que[front]);
		ret ^= (unsigned long long)(ans * i);
	}
	return ret;
}

unsigned long long solve_8_to_10() {
	unsigned long long ret = 0;
	for (int i = 1; i <= n; i++) {
		long long maxv = ttt[l][i];
		for (int j = l; j <= r; j++)
			maxv = max(maxv, ttt[j][i]);
//			cerr << i << ' ' << j << ": " << maxv << '\n';
		ret ^= (unsigned long long)(maxv * i);
	}
	return ret;
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	if (n <= N0)
		return main_1_to_3();
	else {
		for (int len = 1; len <= 32; len++) {
			int front = 1, rear = 0;
			for (int i = 1; i <= n; i++) {
				while (front <= rear && que[front] + len - 1 < i)
					front++;
				if (i + len - 1 <= n) {
					while (front <= rear && tot(len, que[rear]) < tot(len, i))
						rear--;
					que[++rear] = i;
				}
				ttt[len][i] = tot(len, que[front]);
			}
		}
		cin >> q;
		for (int i = 1; i <= q; i++) {
			cin >> l >> r;
			if (l == r)
				cout << solve_6_or_7() << '\n';
			else if (r <= 32)
				cout << solve_8_to_10() << '\n';
		}
	}
	return 0;
}