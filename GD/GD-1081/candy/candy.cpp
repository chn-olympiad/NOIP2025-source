#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
struct Node {
	int x, y;
} a[N];
int n, m, ans, vis[N];
inline bool cmp(Node x, Node y) {return x.x + x.y < y.x + y.y;}
struct Que {
	int v, id;
	inline bool operator<(const Que &T) const {return v > T.v;} 
};
priority_queue<Que> q;
void dfs(int s, int tmp) {
	bool f = 0;
	for (int i = 1; i <= n; ++i) {
		if (vis[i]) {
			if (s < a[i].y)continue ;
			vis[i] = 0;
			dfs(s - a[i].y, tmp + 1);
			vis[i] = 1;
			f = 1;
		} else {
			if (s < a[i].x)continue ;
			vis[i] = 1;
			dfs(s - a[i].x, tmp + 1);
			vis[i] = 0;
			f = 1;
		}
	}
	if (!f) {
		ans = max(ans, tmp);
		return ;
	}
}
inline void solve1(){
	dfs(m, 0);
	cout << ans;
}
inline void solve2(){
	int tmpm = m;
	sort(a + 1, a + 1 + n, cmp);
	for (int i = 2; i <= n; ++i)q.push({a[i].x, i});
	while (!q.empty()) {
		if (q.size() < 2)break;
		Que u = q.top(); q.pop();
		Que v = q.top(); q.pop();
		if (u.v + v.v < a[1].x + a[1].y) {
			if (m < u.v + v.v) {
				q.push(u), q.push(v);
				break; 
			}
			m = m - u.v - v.v;
			ans += 2;
			if (u.id <= n)q.push({a[u.id].y, u.id + n});
			else q.push({a[u.id - n].x, u.id - n});
			if (v.id <= n)q.push({a[v.id].y, v.id + n});
			else q.push({a[v.id - n].x, v.id - n});
		} else {
			q.push(u), q.push(v);
			break ;
		}
	}
	int t = m / (a[1].x + a[1].y);
	ans += 2 * t; m -= t * (a[1].x + a[1].y);
	q.push({a[1].x, 1});
	while (!q.empty()) {
		Que u = q.top(); q.pop();
		if (m >= u.v) {
			m -= u.v; ans++;
			if (u.id <= n)q.push({a[u.id].y, u.id + n});
			else q.push({a[u.id - n].x, u.id - n});
		} else break;
	}
	cout << ans;	
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i].x >> a[i].y;
	if (n <= 10	)solve1();
	else solve2(); 
	return 0;
} 
/*
5 8
9 5
1 6
4 7
9 8
1 3
*/
