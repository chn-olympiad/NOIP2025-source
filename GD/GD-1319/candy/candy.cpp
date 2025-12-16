#include <iostream>
#include <queue>
#define pii pair<int, int>
#define fir first
#define sec second
#define int long long
using namespace std;

const int N = 1e5 + 5;

int vis[N];

struct node {
	int a, b;
}a[N];

struct node2 {
	int val, fla, id;
	bool operator<(const node2 &x) const {
		if(val == x.val) return fla > x.fla;
		return val > x.val;
	}
}; 

bool cmp(node x, node y) {
	return x.a < y.a;
}

priority_queue<node2> que;

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m, minn = 1e18, pos = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i].a >> a[i].b;
		if(a[i].a + a[i].b < minn) {
			minn = min(minn, a[i].a + a[i].b);
			pos = i;
		}
	}
	for(int i = 1; i <= n; i++) {
		if(i != pos) que.push({a[i].a, 1, i});
	}
	int ans = 0;
	int tmp2 = 0, pos2 = 0, flag2 = 0;
	for(int i = 1; i <= n * 2; i++) {
		// cout << "debug222 " << que.top().val << endl;
		if(que.top().val <= m && que.top().val <= minn / 2) {
			ans++;
			m -= que.top().val;
			int tmp = que.top().fla, id = que.top().id;
			tmp2 = que.top().val;
			pos2 = id;
			flag2 = tmp;
			if(tmp == 1) vis[id] = 1;
			else vis[id] = 2;
			que.pop();
			if(tmp == 1) que.push({a[id].b, 2, id});
			else que.push({a[id].a, 1, id});
		}
		else break;
	}
	// cout << "debug " << minn << " m " << m << ' ' << m / minn * 2 << endl;
	ans += m / minn * 2;
	m %= minn;
	if(m + tmp2 >= minn) {
		ans++;
		if(flag2 == 1) vis[pos2] = 0;
		else vis[pos2] = 1;
		m = m + tmp2 - minn;
	}
	// cout << "debug " << m << ' ' << ans << endl;
	while(!que.empty()) que.pop();
	for(int i = 1; i <= n; i++) {
		if(!vis[i] || vis[i] == 2) que.push({a[i].a, 1, i});
		else que.push({a[i].b, 2, i});
	}
	for(int i = 1; i <= n * 2; i++) {
		// cout << "debug222 " << que.top().val << endl;
		if(que.top().val <= m) {
			ans++;
			m -= que.top().val;
			int tmp = que.top().fla, id = que.top().id;
			que.pop();
			if(tmp == 1) que.push({a[id].b, 2, id});
			else que.push({a[id].a, 1, id});
		}
		else break;
	}
	cout << ans << endl;
	return 0;
}
