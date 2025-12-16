#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m;
struct candy {
	int x, y;
} a[100010];
int sa1;
bool cmp1(candy A, candy B) {
	return A.x + A.y < B.x + B.y;
}
int b[100010], _;
bool ts1;
int sb; //sum of b[], not sha**. 
int ans;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	ts1 = true;
	for(int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) ts1 = false;
	}
	sort(a + 1, a + n + 1, cmp1);
	if(ts1) {
		cout << m / a[1].x << endl;
		return 0; 
	}
	for(int i = 1; i <= n; i++) {
		b[i] = a[i].x;
	}
	sort(b + 1, b + n + 1);
	sa1 = a[1].x + a[1].y;
	for(int i = 0; i <= n; i++) {
		sb += b[i];
		if(m < sb) break;
		ans = max(ans, (m - sb) / sa1 * 2 + i);
	}
	cout << ans << endl;
	return 0;
}
/*
ccf i love you
please give me the 1=jiang
*/
