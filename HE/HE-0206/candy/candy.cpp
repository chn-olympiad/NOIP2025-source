#include <bits/stdc++.h>
using namespace std;
long long n, m, ans;
bool tmpx, tmpy, f[100005], spa = true;
struct candy {
	long long x, y, sum;
	int id;
	//bool is_even;
}c[100005];
struct candy2 {
	long long x, y;
	int id;
	//bool f;
} cx[100005], cy[100005];
bool cmp(candy a, candy b) {
	return a.sum < b.sum;
}
bool cmpx(candy2 a, candy2 b) {
	return a.x < b.x;
}
bool cmpy(candy2 a, candy2 b) {
	return a.y < b.y;
}
void A() {
	sort(c + 1, c + n + 1, cmp);
	while (m >= c[1].x) {//A
		if (f[c[1].id]) {
				m -= c[1].y;
				ans++;
			} else {
				m -= c[1].x;
				ans++;
			}
	}
	cout << ans << endl;
	return ;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> c[i].x >> c[i].y;
		c[i].sum = c[i].x + c[i].y;
		cx[i].x = c[i].x;
		cy[i].y  =c[i].y;
		f[i] = false;
		//c[i].is_even = cx[i].f = cy[i].f = false;
		c[i].id = cx[i].id = cy[i].id = i;
		if (c[i].x != c[i].y) {
			spa = false;
		}
	}
	if (spa) {
		A();
		exit(0);
	}
	sort(c + 1, c + n + 1, cmp);
	sort(cx + 1, cx + n + 1, cmpx);
	sort(cy + 1, cy + n + 1, cmpy);
	//for (int i = 1; i <= n; i++) {
	//	cout << c[i].x << ' ' << c[i].y << endl; 
	//} 
	for (int i = 1; i <= n; i++) {
		while (m >= min(c[i].x, c[i].y)) {
			if (f[c[i].id]) {
				for (int i = 1; i <= n; i++) {
					if (!f[cx[i].id]) {
						if (cx[i].x < c[i].y) {
							m -= cx[i].x;
							ans ++;
							f[cx[i].id] = true;
							tmpx = true;
							break;
						}
					} 
					if (f[cy[i].id]) {
						if (cy[i].y < c[i].y) {
							m -= cy[i].y;
							ans ++;
							f[cy[i].id] = false;
							tmpx = true;
							break;
						}
					}
				}
				if (!tmpx and m >= c[i].y) {
					m -= c[i].y;
					//cout << m << endl;
					ans ++;
					f[c[i].id] = false;
				} 
			} else {
				for (int i = 1; i <= n; i++) {
					if (!f[cx[i].id]) {
						if (cx[i].x < c[i].y) {
							m -= cx[i].x;
							ans ++;
							f[cx[i].id] = true;
							tmpy = true;
							break;
						}
					} 
					if (f[cy[i].id]) {
						if (cy[i].y < c[i].y) {
							m -= cy[i].y;
							ans ++;
							f[cy[i].id] = false;
							tmpy = true;
							break;
						}
					}
				}
				if (!tmpy and m >= c[i].x) {
					m -= c[i].x;
					//cout << m << endl;
					ans ++;
					f[c[i].id] = true;
				}
			}
			if (m <= 0) {
				break;
			}
			if (f[c[i].id] and m < c[i].y) {
				break;
			}
			if (!f[c[i].id] and m < c[i].x) {
				break;
			}
		}
		if (m == 0) {
			break;
		}
	}
	cout << ans << endl;
	//cout << m << ' ' << ans << endl;
	return 0;
} 
//g++ candy.cpp -o candy -O2 -std=c++14 -static