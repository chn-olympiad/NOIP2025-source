#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1e5 + 5;

ll n, m, x[N], y[N];
ll ans, minn = 0x3f3f3f3f;
int pos;
bool vis[N];
bool sp1 = true, sp2 = true;

inline ll Read() {
	ll sum = 0, fl = 1;
	char ch = getchar();
	for (; !isdigit(ch); ch = getchar())
	if (ch == '-') fl = -1;
	for (; isdigit(ch); ch = getchar()) sum = sum * 10 + (ll)(ch - '0');
	return sum * fl;
}

inline void Write(ll x) {
	static int sta[35];
	int top = 0;
	if (x < 0) putchar('-'), x = -x;
	do {
		sta[top++] = x % 10, x /= 10;
	} while (x);
	while (top) putchar(sta[--top] + '0');
}

void solve() {
	ans += (m / minn * 2);
	m %= minn;
	bool flag = true;
	ll even = x[pos];
	ll odd = y[pos];
	ll now = 0;
//	cout << even << ' ' << odd << ' ' << ans << endl;
	sort(x + 1, x + 1 + n);
	for (int i = 1; i <= n; i++) {
//		cout << x[i] << endl;
		if (x[i] == even && flag) {
			flag = false;
			continue;
		}
		if ((!now && odd > x[i]) || (now && even > x[i])) {
			if (!now) m += (odd - x[i]);
			if (now) m += (even - x[i]);
			now ^= 1;
			vis[i] = true;
		} else if (minn > x[i] + x[i + 1]) {
			m += (minn - (x[i] + x[i + 1]));
			vis[i] = true;
			vis[i + 1] = true;
			i += 1;
		}
	}
//	cout << m << ' ' << ans << endl;
	ans += (m / minn * 2);
	m %= minn;
	for (int i = 1; i <= n; i++) {
		if (((!now && odd < m) || (now && even < m)) && !flag) {
			flag = 1;
			ans++;
			if (!now) m -= odd;
			if (now) m -= even;
		}
		if (!vis[i] && m >= x[i]) {
			ans++;
			m -= x[i];
		}
	}
	Write(ans);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = Read(); m = Read();
	for (int i = 1; i <= n; i++) {
		x[i] = Read(); y[i] = Read();
		if (x[i] != y[i]) {
			sp1 = false;
		} if (x[i] < y[i]) {
			sp2 = false;
		}
		if (minn > x[i] + y[i] || (minn == x[i] + y[i] && y[i] > y[pos])) {
			minn = x[i] + y[i];
			pos = i;
		}
	}
	if (n == 1) {
		Write(m / (x[1] + y[1]) * 2 + (m % (x[1] + y[1])) / x[1]);
		exit(0);
	}
	solve();
	
	return 0;
}

//9:53, T1 done
