#include <bits/stdc++.h>

typedef long long ll;
using namespace std;

const ll INF = 1e18 + 7;

struct Candy{
	ll x;
	ll y;
	int id;
} c[100005];
bool used[100005];

bool cmp1(Candy a, Candy b) {
	if (a.x + a.y != b.x + b.y) return a.x + a.y < b.x + b.y;
	else return a.x < b.x;
}

bool cmp2(Candy a, Candy b) {
	return a.x < b.x;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ll n, m;
	cin >> n >> m;
	
	ll minxy = INF;
	int minid = 0;
	
	for (int i = 0; i < n; i++) {
		cin >> c[i].x >> c[i].y;
		c[i].id = i;
	}
	
	sort(c, c + n, cmp1);
	minxy = c[0].x + c[0].y;
	minid = c[0].id;
	
	sort(c, c + n, cmp2);
	
	ll s = 0;
	ll mxg = 2 * (m / minxy);
	for (int i = 0; i < n; i++) {
//		cerr << mxg << endl;
		if (c[i].x < minxy) {
			s += c[i].x;
			ll get = (m - s) / minxy * 2 + i + 1;
			mxg = max(mxg, get);
		} else break;
	}
	
	cout << mxg;
}
