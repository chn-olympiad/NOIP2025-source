#include<bits/stdc++.h>
using namespace std;

template<typename T> void qr(T &x) {
	x = 0; int f = 1; char c = getchar();
	for (; !isdigit(c); c = getchar()) if (c == '-') {
		f = -1;
	}
	for (; isdigit(c); c = getchar()) {
		x = x * 10 + (c - '0');
	}
	x *= f;
}

template<typename T> void qw(T x) {
	if (x < 0) {
		putchar('-');
	}
	if (x >= 10) {
		qw(x / 10);
	}
	putchar(x % 10 + '0');
}

typedef long long LL;

const LL P = 998244353;
const int N = 5e3 + 10;
LL a[N];
double w[N];
int n, m;

struct node {
	double xjb, w;
	LL a;
	int bh;
} TT[N];

bool cmp(node na, node nb) {
	if (na.xjb != nb.xjb) {
		return na.xjb > nb.xjb;
	}
	else {
		if (na.a != nb.a) {
			return na.a > nb.a;
		}
		else {
			return na.bh < nb.bh;
		}
	}
}

LL dp[2 * N];

LL get_() {
	for (int j = 0; j <= m; j ++) {
		dp[j] = 0;
	}
	for (int i = 1; i <= n; i ++) {
		for (int j = m; j >= w[i]; j --) {
			dp[j] = max(dp[j], dp[j - (int)w[i]] + a[i]);
		}
	}
	return dp[m];
}

LL q_pow(LL a, LL b) {
	LL  c = 1;
	while (b) {
		if (b & 1) {
			c = c * a % P;
		}
		a = a * a % P;
		b /= 2;
	}
	return c;
}

int main () {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int C, T;
	cin >> C >> T;
	while (T --) {
		cin >> n >> m;
		if (n <= 10) {
			for (int i = 1; i <= n; i ++) {
				cin >> a[i];
			}
			
			
			LL p = 0;
			for (int i = 0; i < (1 << n); i ++) {
				for (int j = 0; j < n; j ++) {
					if (i & (1 << j)) {
						w[j + 1] = 2;
					}
					else {
						w[j + 1] = 1;
					}
				}
				
				for (int j = 1; j <= n; j ++) {
					TT[j].xjb = 1.0 * a[j] / w[j];
					TT[j].a = a[j];
					TT[j].w = w[j];
					TT[j].bh = j;
				}
				sort(TT + 1, TT + n + 1, cmp);
				
				LL res = 0;
				int sum = m;
				for (int j = 1; j <= n; j ++) {
					if (sum >= TT[j].w) {
						res += TT[j].a;
						sum -= TT[j].w;
					}
				}
				if (res == get_()) {
					p ++;
				}
			}
			cout << p % P << "\n";
			
			
			// n <= 10 
		}
		
		
		else if (m == 2) {  // n > 10 && m == 2 
			LL mx = 0;
			for (int i = 1; i <= n; i ++) {
				cin >> a[i];
				mx = max(mx, a[i]);
			}
			int sm = 0, eq = 0;
			for (int i = 1; i <= n; i ++) {
				if (a[i] > mx / 2 && a[i] < mx) {
					sm ++;
				}
				else if (a[i] == mx) {
					eq ++;
				}
			}
			LL to = q_pow(2, n - eq - sm);
			LL tt = (q_pow(2, sm) - 1 + P )%P;
			LL tr = (q_pow(2, eq) - 1 + P) % P;
			LL tx = q_pow(2, n - sm);
			cout << (to * tt * tr % P + tx) % P << "\n";
			
		}
		
		else {    // A
			for (int i = 1; i <= n; i ++) {
				cin >> a[i];
			}
			cout << q_pow(2, n) << "\n";
		}
	}
	
	
	return 0;
}
