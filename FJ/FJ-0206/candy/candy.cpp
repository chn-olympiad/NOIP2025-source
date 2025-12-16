#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 100005;
int n;
long long m;
long long ans;

struct Node {
	int id, pri, tp;
};

vector<Node> b;
vector<Node> c;

bool cmp(Node a, Node b) {
	if (a.pri == b.pri) return a.tp > b.tp;
	return a.pri < b.pri;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		int p1, p2;
		cin >> p1 >> p2;
		b.push_back({i, p1 * 2, 1});
		b.push_back({i, p1 + p2, 2});
	}
	
	sort(b.begin(), b.end(), cmp);
	for (auto i : b) {
		auto id = i.id;
		auto pri = i.pri;
		auto tp = i.tp;
//		cout <<  "	" << id << "	" << pri << " " << tp << ": ";
		if (tp == 1) {
			if (m < pri / 2) {
//				cout << endl;
//				cout << ans << endl;
				break;
			}
			ans += 1;
			m -= pri / 2;
			c.push_back(i);
//			cout << "buy: 1, m = " << m << endl;
		} else {
			if (m < pri) continue;
			ans += m / pri * 2;
//			cout << "buy: " << m / pri;
			m -= (m / pri) * pri;
			c.push_back(i);
//			cout << ", m = " << m << endl;
		}
	}
	
	int pos2 = 0;
	
	for (int i = 0; i < c.size(); i++) {
		if (c[i].tp == 2) pos2 = i;
	}
	
	for (int i = pos2 - 1; i >= 0; i--) {
		if (c[i].pri / 2 + m >= c[pos2].pri) {
//			cout << "upg at " << i << endl;
			ans += 1;
			m -= (c[pos2].pri - c[i].pri / 2);
		}
	}
	
	cout << ans << endl;
}
