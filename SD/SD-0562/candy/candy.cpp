#include <bits/stdc++.h>
using namespace std;

int x[100005], y[100005];

struct Node{
	int s, id;
	bool operator<(const Node& t)const{
		return s < t.s;
	}
}z[100005];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		z[i].s = x[i] + y[i];
		z[i].id = i;
	}
	long long num = 0, ans = 0;
	sort(z + 1, z + 1 + n);
	
	int k = m / z[1].s;
	ans += m / (x[z[1].id] + y[z[1].id]) * 2;
	num += k * (x[z[1].id] + y[z[1].id]);
	sort(x + 1, x + 1 + n);
	
	int j = 1;
	for (j; j <= n; j++) {
		num += x[j];
		if (num > m) {
			num -= x[j];
			break;
		}
		ans++;
	}
	
	int tt = 1, o = 0;
	for (tt; tt <= n; tt++) {
		int t = 0;
		if (tt % 2 == 0) {
			num -= z[1].s * tt;
		
		} else {
			num = num - z[1].s * (tt - 1) - y[z[1].id];
		}	
		for (j; j <= n; j++) {
			if (num + x[j] <= m) {
				t++;
			} else {
				break;
			}
		}
		if (o + t > tt) {
			o += t;
			continue;
		} else {
			ans = ans + o - (tt - 1);
			break;
		}
	}
	
	cout << ans;
	
	return 0;
}
