#include<bits/stdc++.h> 
using namespace std;
#define ll long long
const int maxn = 1e5 + 5;

struct node {
	ll x, y;
} a[maxn];
bool cmp(node i, node j) {
	return i.x + i.y < j.x + j.y;
}
bool cmp2(node i, node j) {
	return i.x < j.x;
}
void coder() {
	int n;
	ll m;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
	}	
	sort(a + 1, a + 1 + n, cmp);
	node u = a[1];
	ll t = m / (a[1].x + a[1].y);
	ll ans = t * 2;
	m -= t * (a[1].x + a[1].y);
	t = t * 2;
	if (m >= a[1].x) {
		++ans;
		m -= a[1].x;
		a[1].x = a[1].y;
		++t;
		swap(u.x, u.y); 
	} 
	sort(a + 1, a + 1 + n, cmp2);
	int i = 1;
	while (m >= a[i].x) {
		++ans;
		m -= a[i].x;
		++i;
	}
	ll b = 0, pre = 0, res = 0, cnt = 0;
	int j = 1;
	for (; i <= n && j <= t; ++i) {
		pre += a[i].x;
		++cnt;
		while (j <= t && b < pre) {
			b += (j & 1 ? u.y : u.x);
			++j;
		}
		res = max(res, cnt - j + 1);
	}
	cout << ans + res;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	coder();
	
	return 0;
}



