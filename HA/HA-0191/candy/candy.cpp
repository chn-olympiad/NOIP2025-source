#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 10;
int n, st[N];
ll m, ans;

struct Node{
	ll x, y;
	int id;
} can[N];

bool cmp(Node a, Node b) {
	return a.x < b.x;
}

bool cmmp(Node a, Node b) {
	ll x = a.x, y = b.x;
	if (st[a.id]) {
		x = a.y;
	}
	if (st[b.id]) {
		y = b.y;
	}
	return x < y;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> n >> m;
	ll xy = LLONG_MAX;
	for (int i = 1; i <= n; i ++) {
		ll x, y; cin >> x >> y;
		can[i] = {x, y, i};
		xy = min(xy, x + y);
	}
	sort(can + 1, can + n + 1, cmp);
//	cout << '\n';
//	for (int i = 1; i <= n; i ++) cout << can[i].x <<" "<< can[i].y << " " << i << '\n';
//	cout << '\n';
	for (int i = 1; i <= n; i += 2) {
		if (i == n) continue;
		if (can[i].x + can[i + 1].x < xy) {
			if (m - can[i].x - can[i + 1].x >= 0) {
				m -= (can[i].x + can[i + 1].x);
				ans += 2;
				st[can[i].id] = 1;
				st[can[i + 1].id] = 1;
			} else {
				for (int j = 1; j <= i; j ++) {
					if (m - can[j].y >= 0) {
						st[can[j].id] = 0;
						m -= can[j].y;
						ans++;
					}
				}
			}
		} else {
			break;
		}
	}
	while(m - xy >= 0) {
		m -= xy;
		ans += 2;
	}
	sort(can + 1, can + n + 1, cmmp);
	for (int i = 1; i <= n; i ++) {
		if (st[can[i].id]) {
			if (m - can[i].y >= 0) {
				m -= can[i].y;
				ans++;
			}
		} else {
			if (m - can[i].x >= 0) {
				m -= can[i].x;
				ans++;
			}
		}
	}
	cout << ans << '\n';
	
	return 0;
}
