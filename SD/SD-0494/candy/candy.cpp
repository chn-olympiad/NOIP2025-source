#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e6 + 7;
int x[N], y[N], a[N];
bool cmp(int a, int b) {
	return a < b;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	int n, m;
	cin >> n >> m;
	int minn = 1e9 + 7;
	int wy, minid;
	for(int i = 1; i <= n; i ++) {
		cin >> x[i] >> y[i];
		if(minn >= x[i] + y[i]) {
			wy = y[i];	
			minid = i;
			minn = x[i] + y[i];
		}
	}
	int now1 = (m / minn) * 2, exp1 = m % minn;
	int now2 = (m / minn) * 2 - 1, exp2 = m % minn + wy;
	for(int i = 1; i <= n; i ++) a[i] = x[i];
	sort(a + 1, a + n + 1, cmp);
	if(exp1 == 0) {
		cout << now1 << endl;
		return 0;
	}
	for(int i = 1; i <= n; i ++) {
		if(exp1 >= a[i]) {
			exp1 -= a[i];
			now1 ++;
		}
		else {
			if(a[i] + a[i + 1] < minn) {
				now1 --;
				exp1 = exp1 + minn - a[i];
			}
		}
	}
	for(int i = 1; i <= n; i ++) {
		if(i == minid) a[i] = y[i];
		else a[i] = x[i];
	}
	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; i ++) {
		if(exp2 >= a[i]) {
			exp2 -= a[i];
			now2 ++;
		}
		else if(a[i] + a[i + 1] < minn) {
			now2 --;
			exp2 = exp2 + minn - a[i];
		}
	}
	cout << max(now1, now2);
	return 0;
} 
