#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define INF 0x3f3f3f3f3f3f3f3f
#define N 200000
using namespace std;

int n, m, minind, ans, res, mt;
bool flag[N];
struct node {
	int x, y, sum;
} cd[N];
pair<int, int> tmp;
priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > > pq;

void init() {
	while (!pq.empty()) pq.pop();
	for (int i = 1; i <= n; i++) {
		pq.push({cd[i].x, i});
		flag[i] = false;
	}
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	minind = -1;
	for (int i = 1; i <= n; i++) {
		cin >> cd[i].x >> cd[i].y;
		cd[i].sum = cd[i].x + cd[i].y;
		if (minind == -1 || cd[i].sum < cd[minind].sum)
			minind = i;
	}
	for (int i = 0; i <= m / cd[minind].sum; i++) {
		init();
		mt = m;
		ans = i * 2;
		mt -= i * cd[minind].sum;
		while (!pq.empty()) {
			tmp = pq.top();
			pq.pop();
			if (mt - tmp.first >= 0) {
				mt -= tmp.first;
//				cout << tmp.first << ' ';
				ans++;
				if (flag[tmp.second]) pq.push({cd[tmp.second].x, tmp.second});
				else pq.push({cd[tmp.second].y, tmp.second});
				flag[tmp.second] = !flag[tmp.second];
			}
			else break;
		}
//		cout << endl;
		res = max(res, ans);
	}
	
	cout << res << endl;
	
	return 0;
}