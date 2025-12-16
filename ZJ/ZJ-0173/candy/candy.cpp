#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
struct node {
	int x, y, sum;
} c[N];
bool cmp(node l, node r) {
	return l.sum < r.sum;
}
bool cmpd(node l, node r) {
	return l.x < r.x;
}
int vis[N], temp[N];
bool check1 = 0, checkA = 1;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m, ans = 0;
	cin >> n >> m;
//	cout << m << endl;
	for(int i = 1; i <= n; i++) {
		cin >> c[i].x >> c[i].y;
		c[i].sum = c[i].x + c[i].y;
		if(c[i].x != c[i].y){
			checkA = 0;
		}
	}
	if(checkA){
		cout << m / c[1].x << endl;
		return 0;
	}
	sort(c + 1, c + n + 1, cmp);
	int nowx = c[1].x, nowy = c[1].y;
	if(nowx >= nowy)
		c[1].x = c[1].y = 0;
	bool check1 = 0;
	sort(c + 1, c + n + 1, cmpd);
	if(nowx >= nowy)
		c[1].x = nowx, c[1].y = nowy;
	for(int i = 1; i < n; i += 2) {
		if(c[i].x + c[i + 1].x <= nowx + nowy) {
			ans += 2;
			m -= c[i].x + c[i + 1].x;
			if(check1 == 0 && nowx == c[i].x && nowy == c[i].y) {
				check1 = 1;
			}
			vis[i] = vis[i + 1] = 1;
//			cout << "F:";
//			cout << c[i].x << " " << c[i + 1].x << endl;
		} else {
			break;
		}
	}
//	cout << m << check1 << endl;
	int p = m / (nowx + nowy);
	m -= p * (nowx + nowy);
//	cout << p << " " << m << endl;
//	if(check1) {
//		if(m >= nowy) {
//			ans++;
//		}
//	} else {
//		if(m >= nowx) {
//			ans++;
//		}
//	}
	for(int i = 1; i <= n; i++) {
		if(vis[i] == 1) {
			temp[i] = c[i].y;
		} else {
			temp[i] = c[i].x;
		}
	}
	sort(temp + 1, temp + n + 1);
	for(int i = 1; i <= n; i++) {
		if(m >= temp[i]) {
			m -= temp[i];
			ans++;
		}
	}
//	cout << nowx << " " << nowy << endl;
//	for(int i = 1; i <= 20; i++){
//		cout << c[i].x << " " << c[i].y << endl;;
//	}
	int maxn = ans + p * 2;
	cout << ans + p * 2 << endl;
	return 0;
}
