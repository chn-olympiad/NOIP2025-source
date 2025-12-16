#include <bits/stdc++.h>
#define int long long
#define maxn 100010
using namespace std;
int read() {
	int x = 1, f = 0;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') x = -x;
		ch = getchar();
	}
	while (isdigit(ch)) {
		f = f * 10 + ch - '0';
		ch = getchar();
	}
	return f * x;
}
int n, m;
struct node {
	int x, y, idx;
}a[maxn];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	for (int i = 1; i <= n; i++) {
		a[i].x = read(); a[i].y = read();
	}
	sort(a + 1, a + n + 1, [](node p, node q) {
		return p.x + p.y < q.x + q.y;
	});
	int tmin = a[1].x + a[1].y;
	a[1].idx = 1;
	sort(a + 1, a + n + 1, [](node p, node q) {
		return p.x < q.x;
	});
	a[0].x = 0;
	int mm = m;
	int ans = 0;
	for (int i = 1; i <= n; i ++) {
		if (a[i].x + a[i - 1].x <= tmin) {
			if (mm > a[i].x) {
				mm -= a[i].x;
				ans ++;
			}
		}
		else break;
	} 
//	cerr <<"ans" << ans << endl; 
	ans += mm / tmin * 2;
//	cerr <<"ans" << ans << endl; 
	mm = m;
	int ans2 = 0;
	int k = 1;
	for (int i = 1; i <= n; i++) {
		if (a[i].x + a[i - k].x <= tmin) {
			if (a[i].idx == 1) {
				k = 2;
				continue;
			}
			if (mm > a[i].x) {
				k = 1;
				mm -= a[i].x;
				ans2 ++;
			}
		}
	}
	ans2 += mm / tmin * 2;
//	cerr <<"ans" << ans2 << endl; 
	ans = max(ans, ans2);
	
	mm = m;
	int ans3 = 0;
	for (int i = 1; i <= n; i ++) {
		if (a[i].x + a[i - 1].x <= tmin) {
			if (mm > a[i].x) {
				mm -= a[i].x;
				ans3 ++;
			}
		}
		else  {
			if (ans3 == 0) {
				break;
			}
			mm += a[i - 1].x;
			ans3 --;
			break;	
		}
	} 
	ans3 += mm / tmin * 2;
	ans = max(ans, ans3);
//	cerr << "ans" << ans3 << endl;
	
	mm = m;
	int ans4 = 0; k = 1;
	for (int i = 1; i <= n; i++) {
		if (a[i].x + a[i - k].x <= tmin) {
			if (a[i].idx == 1) {
				k = 2;
				continue;
			}
			if (mm > a[i].x) {
				k = 1;
				mm -= a[i].x;
				ans4 ++;
			}
		}
		else {
			if (ans4 == 0) break;
			mm += a[i - k].x;
			ans4 --;
			break;
		}
	}
	ans4 += mm / tmin * 2;
//	cerr << "ans" << ans4 << endl;
	ans = max(ans, ans4);
	cout << ans << endl;
	//!noip@Nov29,2025:dream
	return 0;
} 
