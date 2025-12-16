#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 1e5 + 10;
int n;
ll m;

struct Node {
	ll x, y;
}t[N];
bool used[N];

inline void Solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) cin >> t[i].x >> t[i].y;
	sort(t + 1, t + 1 + n, [&](Node a, Node b) {
		return a.x < b.x;
	});
	
	int pos = 1;
	for(int i = 2; i <= n; ++i) {
		if(t[pos].x + t[pos].y > t[i].x + t[i].y) {
			pos = i;
		}
	}
	ll w = t[pos].x + t[pos].y;
	ll sum = 0, ans = 0;
	ll cnt = (m - sum) / w;
	ans += cnt * 2;
	sum += cnt * w;
//	cout << ans << " " << sum << '\n';
	int p = -1;
	for(int i = 1; i <= n; ++i) {
		if(i == pos) continue;
		if(~p) {
			if(t[p].x + t[i].x < w) {
				if(cnt) {
					sum -= w;
					sum += t[p].x + t[i].x;
					--cnt;	
					used[p] = used[i] = 1;
				}
//				cout << p << " " << i << "\n";
				p = -1;
			}
		}
		else p = i;
	}
	
//	cout << pos << "\n";
//	cout << ans << " " << sum << "\n";
	if(!used[pos]) {
		cnt = (m - sum) / w;
		ans += cnt * 2;
		sum += cnt * w;
	}
	
	
	for(int i = 1; i <= n; ++i) {
		if(used[i]) continue;
		if(sum + t[i].x <= m) {
			sum += t[i].x;
			++ans;
		}
	}
//	cout << ans << " " << sum << "\n";
	cout << ans << "\n";
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	Solve();
	return 0;
}

