#include <algorithm>
#include <iostream>

#define ll long long

using namespace std;

const int Maxn = 1e5 + 4; 

ll Read() {
	ll ct = 0, lve = 1;
	char ch = getchar();

	while (ch < '0' || ch > '9') {
		if (ch == '-')
			lve = -lve;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		ct = (ct << 3) + (ct << 1) + (ch ^ 48);
		ch = getchar();
	}

	return ct * lve;
}
void Write(ll x) {
	if (x < 0) {
		putchar('-');
		x =-x;
	}
	if (x > 9)
		Write(x / 10);
	putchar(x % 10 + 48);
}

bool f;
int n, px, py, k, t, j, r;
ll m, mnp, cnt, sum1, sum2, d;
struct P {
	int x, y, id;

	bool operator < (const P &t) const {
		return x < t.x;
	}
} p[Maxn];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	n = Read(), m = Read();
	mnp = 2e9;
	cnt = sum1 = sum2 = d = 0;
	int x, y;
	for (int i = 1; i <= n; ++ i) {
		x = Read(), y = Read();
		if (x + y <= mnp) {
			mnp = x + y;
			px = x, py = y;
			t = i;
		}
		p[i].x = x, p[i].y = y, p[i].id = i;
	}

	sort(p + 1, p + n + 1);
	for (int i = 1; i <= n; ++ i) {
		if (p[i].id == t) {
			j = 1;
			continue;
		}
		sum1 = sum1 + (ll)(i + j & 1 ? py : px);
		if (sum2 + (ll)p[i].x <= sum1) {
			sum2 = sum2 + (ll)p[i].x;
			if (sum1 - sum2 > d) {
				d = max(d, sum1 - sum2);
				k = i;
			}
		} else
			break;
	}

	cnt = m / mnp << 1;
	m = m % mnp;
	m = m + d;
	cnt = cnt + (m / mnp << 1);
	m = m % mnp;
	r = (k + j & 1 ? py : px);
	f = false;
	for (int i = k + 1; i <= n; ++ i) {
		if (p[i].id == t) {
			if (f)
				if (m >= p[i].x) {
					++ cnt;
					m -= p[i].x;
					f = true;
				}
			continue;
		}
		if (!f && r <= p[i].x)
			if (m >= r) {
				++ cnt;
				m -= r;
				f = true;
			}
		if (m >= p[i].x) {
			++ cnt;
			m -= p[i].x;
		} else
			break;
	}

	Write(cnt);

	return 0;
} 
