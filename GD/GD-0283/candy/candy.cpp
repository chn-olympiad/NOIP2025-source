#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
constexpr int N = 1e5 + 10;


ll sum, m, ans;
int n, A[N][2], xsy = 2e9;

struct node {
	int x;
	bool fl;
};

bool operator < (node a, node b) {
	return A[a.x][a.fl] > A[b.x][b.fl];
}

priority_queue<node> Q;

ll baoli () {
	// cerr << "baoli...\n";
	vector<ll> F(m + 10);
	for (int i = xsy; i <= m; i++) {
		F[i] = F[i - xsy] + 2;
	}
	for (int i = 1; i <= n; i++) {
		// for (int i = 0; i <= m; i++)
		// 	cout << F[i] << " ";
		// cout << endl;
		if (A[i][0] > xsy) continue;
		for (int j = m; j >= A[i][0]; j--) {
			F[j] = max(F[j], F[j - A[i][0]] + 1);
		}
	}
	return F[m];
}

void solve () {
	ll now = 0;
	ans = 2 * (m / xsy);
	int cnt = 0;
	while (!Q.empty()) {
		cnt++;
		node wzh = Q.top(); Q.pop();
		now += A[wzh.x][wzh.fl];
		if (now > m) break;
		ans = max(ans, cnt + 2 * ((m - now) / xsy));
	}
	cout << ans;
	return;
}

int main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> A[i][0] >> A[i][1];
		if (A[i][0] + A[i][1] < xsy)
			xsy = A[i][0] + A[i][1];
	}

	for (int i = 1; i <= n; i++) {
		if (A[i][0] < xsy) {
			sum += A[i][0];
			Q.push({i, 0});
		}
	}

	if (0 && n <= 2e3 && m <= 2e4) {
		cout << baoli(); return 0;
	}
	else {
		solve(); return 0;
	}
}
