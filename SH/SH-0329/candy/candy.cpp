#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 1e5 + 10;
ll n, m, t, wei, ans;
ll a[maxn], b[maxn], sum[maxn], c[maxn];//表示a数组前缀和 

void check(int x) {
	if (m < c[x]) return;
	m -= c[x];
	ll res = m / t;
	res *= 2;
	res += x;
	
	m += c[x];
	ans = max(ans, res);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		sum[i] = a[i] + b[i];
	}
	sort(sum + 1, sum + n + 1);
	t = sum[1];//选择购买的套餐 
	ans = m / t;
	ans *= 2;//mid = 0的情况 此时我们没有购买单个的糖果 
	//cout << t << ' ' << ans0 << "\n";
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++) {
		c[i] = c[i - 1] + a[i];
	}
	wei = upper_bound(a + 1, a + n + 1, t / 2) - a;
	ll l = 0, r = min(wei + 5, n);
	l = max(l, wei - 5);
	for (ll i = l; i <= r; i++) {
		check(i);
	}
	cout << ans;
	return 0;
}
