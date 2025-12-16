#include<bits/stdc++.h>
#define int long long
#define fo(i, a, b) for(int i = (a); i <= (b); i ++)
#define fd(i, a, b) for(int i = (a); i >= (b); i ++)
#define fi first
#define se second

using namespace std;

namespace Qing_Hyun {

	const int N = 2e5 + 5;

	int n, m;
	int X[N][2];

	struct node {
		double key;
		int num, type, id;
		inline bool operator <(const node A) const {
			return key == A.key ? num < A.num : key > A.key;
//			return key > A.key;
		}
	};

	priority_queue<node> q;
//m -> ans
	map<pair<int, int>, int> Map;

	int ans, vis[N];
	int dfs(int now, int st, int cnt = 0) {
		if(!now)
			return 0;
		if(Map[ {now, st}])
			return Map[ {now, st}];
		int ret = 0;
		fo(i, 1, n) {
			int val = X[i][(st >> i) & 1];
			if(now >= val) {
				int sth = dfs(now - val, st ^ (1 << i)) + 1;
				if(sth > ret) {
					ret = sth;
//					if(sth > 400)
//						cout << now - val << " " << (st ^ (1 << i)) << " " << sth << "\n";
				}
			}
		}
//		ans = max(ans, cnt);
//		cout << ret << "!!!\n";
		return Map[ {now, st}] = ret;
	}
	void main() {
		cin >> n >> m;
		fo(i, 1, n) {
			int x, y;
			cin >> x >> y;
			X[i][0] = x, X[i][1] = y;
			q.push({1.0 * x, 1, 0, i});
//			q.push({-(y * 2), 1});
			q.push({(x + y) * 0.5, 2, 2, i});
		}

		if(n <= 10) {
			int st = 0;
			cout << dfs(m, st) << "\n";
			return;
		}

		int ans = 0;
		node cur = q.top();
		q.pop();
		while(!q.empty() || m >= cur.key * cur.num) {
			while(vis[cur.type]) {
				cur = q.top();
				q.pop();
			}
			if(m >= cur.key * cur.num) {
				m -= cur.key * cur.num;
//				cout << cur.key << " " << cur.num << " " << cur.type << "!\n";
				ans += cur.num;
				if(cur.type > 500) {
					vis[cur.type] = 1;
				}
				if(cur.type < 2) {
					node nxt = {X[cur.id][cur.type ^ 1] * 1.0, cur.num, cur.type ^ 1, cur.id};
					if(m >= nxt.key * nxt.num) {
						q.push(nxt);
					} else {
						fo(i, 1, n) {
							q.push({X[i][0] + X[i][1] - cur.key, 1, 500 + i, -500});
						}
					}
				} else if(cur.type == 2 && m >= cur.key * cur.num) {
					q.push(cur);
				}
			}
			cur = q.top();
			q.pop();
		}

		cout << ans << "\n";
		return;
	}
}


signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	Qing_Hyun::main();
	return 0;
}
