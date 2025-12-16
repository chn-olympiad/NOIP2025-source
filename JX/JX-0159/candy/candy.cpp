#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 5;
long long n, m;
long long ans;
int vis[maxn];
struct candies {
	int kind, cost, op;
}w[maxn * 3];
long long cnt;
bool cmp(candies a, candies b) {
	long long p, q;
	int x, y;
	double l, r;
	if(a.op != 2) p = a.cost;
	else {
		if(a.cost % 2) x = 1, l = (double)a.cost / 2.0;
		p = a.cost / 2;
	}
	if(b.op != 2) q = b.cost;
	else {
		if(b.cost % 2) y = 1, r = (double)b.cost / 2.0;
		q = b.cost / 2;
	}
	if(p != q) return p < q;
	else if(x != y) return x < y;
	else if(l != r) return r - l > 0;
	else if(a.kind != b.kind) return a.kind < b. kind;
	else return a.op < b.op;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cnt++;
		cin >> w[cnt].cost;
		w[cnt].kind = i, w[cnt].op = 0;
		cnt++;
		cin >> w[cnt].cost;
		w[cnt].kind = i, w[cnt].op = 1;
		cnt++;
		w[cnt].cost = w[cnt - 1].cost + w[cnt - 2].cost;
		w[cnt].kind = i, w[cnt].op = 2;
	}
	sort(w + 1, w + 1 + cnt, cmp);
	int dis = 0;
	while(m) {
		bool k = 0;
		for(int i = 1; i <= cnt; i++) {
			dis++;
			if(dis > 10000000) {
				k = 1;
				break;
			}
			if(m - w[i].cost < 0) {
				if(w[i].op == 2 && m - w[i + 1].cost >= 0) {
					continue;
				}
				else if(i == 1) {
					k = 1;
					break;
				}
				else break;
			} 
			if(w[i].op == 2) {
				int p = m / w[i].cost;
				m -= w[i].cost * p;
				ans += 2 * p;
				break;
			}
			if(w[i].op == 0 && vis[w[i].kind] == 1) {
				continue;
			}
			else if(w[i].op == 0 ) {
				vis[w[i].kind] = 1;
				ans++;
				m -= w[i].cost;
				break;
			}
			if(w[i].op == 1 && vis[w[i].kind] == 0) {
				continue;
			}
			else if(w[i].op == 0) {
				vis[w[i].kind] = 1;
				ans++;
				m -= w[i].cost;
				break;
			}
		}
		if(k) break;
	} 
	cout << ans;
	return 0;
}
