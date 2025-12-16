#include <iostream>
#include <cstdio>
#include <fstream>
#include <cstring>
#include <algorithm>
#include <queue>
#include <vector>
using namespace std;
#define int long long
const int N = 1e5+10;
int n, m;
int ans, ans1, ans2, ans3;
struct node { int x, y; } cd[N];
bool cmp (node c1, node c2) {
	if (c1.x == c2.x) return c1.y < c2.y;
	return c1.x < c2.x;
}
int xl, mz = 1e10+1;
void solve () {
	priority_queue<int, vector<int>, greater<int> > pq;
	ans = 0;
	int m0 = m;
	for (int i = 1; i <= n; i++) {
		while (pq.size() && pq.top() <= cd[i].x) {
			xl = pq.top(); pq.pop();
			if (m0-xl >= 0) { m0 -= xl, ans++; }
			else return;
		}
		xl = cd[i].x; pq.push(cd[i].y);
		if (m0-xl >= 0) { m0 -= xl, ans++; }
		else { return; }
	}
	while (pq.size()) {
		xl = pq.top(); pq.pop();
		if (m0-xl >= 0) { m0 -= xl, ans++; }
		else return;
	}
	cout << ans << endl;
}
void solve1 () {
	priority_queue<int, vector<int>, greater<int> > pq1;
	ans1 += (m/mz)*2;
	int m1 = m%mz;
	for (int i = 1; i <= n; i++) {
		while (pq1.size() && pq1.top() <= cd[i].x) {
			xl = pq1.top(); pq1.pop();
			if (m1-xl >= 0) { m1 -= xl, ans1++; }
			else return;
		}
		xl = cd[i].x; pq1.push(cd[i].y);
		if (m1-xl >= 0) { m1 -= xl, ans1++; }
		else { return; }
	}
	while (pq1.size()) {
		xl = pq1.top(); pq1.pop();
		if (m1-xl >= 0) { m1 -= xl, ans1++; }
		else return;
	}
	cout << ans1 << endl;
}
void solve2 () {
	priority_queue<int, vector<int>, greater<int> > pq2;
	ans2 = (m/mz)*2-2;
	int m2 = (m%mz)+mz;
	if (ans2 < 0) return;
	for (int i = 1; i <= n; i++) {
		while (pq2.size() && pq2.top() <= cd[i].x) {
			xl = pq2.top(); pq2.pop();
			if (m2-xl >= 0) { m2 -= xl, ans2++; }
			else return;
		}
		xl = cd[i].x;
		if (m2-xl >= 0) { m2 -= xl, ans2++; }
		else { return; }
		pq2.push(cd[i].y);
	}
	while (pq2.size()) {
		xl = pq2.top(); pq2.pop();
		if (m2-xl >= 0) { m2 -= xl, ans2++; }
		else return;
	}
}
void solve3 () {
	priority_queue<int, vector<int>, greater<int> > pq3;
	ans3 = (m/mz)*2-4;
	int m3 = (m%mz)+mz+mz;
	if (ans3 < 0) return;
	for (int i = 1; i <= n; i++) {
		while (pq3.size() && pq3.top() <= cd[i].x) {
			xl = pq3.top(); pq3.pop();
			if (m3-xl >= 0) { m3 -= xl, ans3++; }
			else break;
		}
		xl = cd[i].x;
		if (m3-xl >= 0) { m3 -= xl, ans3++; }
		else { m3 -= xl; break; }
		pq3.push(cd[i].y);
	}
	while (pq3.size()) {
		xl = pq3.top(); pq3.pop();
		if (m3-xl >= 0) { m3 -= xl, ans3++; }
		else break;
	}
}
signed main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> cd[i].x >> cd[i].y;
		if (cd[i].x+cd[i].y < mz) {
			mz = cd[i].x+cd[i].y;
		}
	}
	sort(cd+1, cd+1+n, cmp);
	solve();
	solve1();
	solve2();
	solve3();
	cout << max(max(ans, ans1), max(ans2, ans3));
	return 0;
}
