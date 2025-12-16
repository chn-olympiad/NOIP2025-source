// Time Limit: 1.0 s
// Memory Limit: 512 MB
#include <bits/stdc++.h>
using namespace std;

typedef long long i64;
typedef __int128 i128;
#define I inline
#define reg register
typedef pair<int, int> pint;
#define fi first
#define se second
#define mk make_pair

char BG;

namespace FastIO {
	char ibuf[(1<<21)+1], *p1 = ibuf, *p2 = ibuf, obuf[1<<22], *O = obuf;
	#define gh() (((p1==p2)&&(p2=(p1=ibuf)+fread(ibuf,1,1<<21,stdin)),p1==p2)?EOF:*p1++)
	I int read() {
		reg int x = 0, sgn = 1;
		reg char c = gh();
		while (!isdigit(c)) (c=='-')&&(sgn=-1), c = gh();
		while (isdigit(c)) x = (x<<3)+(x<<1)+(c^48), c = gh();
		return x*sgn;
	}
	I void putc(char c) { *O++ = c; }
	void write(int x) {
		if (x < 0) *O++ = '-', x = -x;
		if (x > 9) write(x/10);
		*O++ = x%10+'0'; 
	}
	I void flush() {
		fwrite(obuf, O-obuf, 1, stdout);
		O = obuf;
	}
}
using namespace FastIO;

constexpr int N = 5005;
constexpr int MOD = 998244353;

#define Add(a,b) (a+=b)>=MOD&&(a-=MOD)

int c, t, n, m, a[N];

int fac[N], inv[N], pw[N];
int qmont(int x, int k) {
	int rst = 1;
	while (k) {
		if (k & 1) rst = (i64)rst*x%MOD;
		x = (i64)x*x%MOD; k >>= 1;
	}
	return rst;
}
void prework() {
	fac[0] = 1;
	for (int i = 1; i <= N-1; i++) fac[i] = (i64)fac[i-1]*i%MOD;
	inv[N-1] = qmont(fac[N-1], MOD-2);
	for (int i = N-1; i >= 1; i--) inv[i-1] = (i64)inv[i]*i%MOD;
	pw[0] = 1;
	for (int i = 1; i <= N-1; i++) pw[i] = (i64)pw[i-1]*2%MOD;
}
int C(int n, int m) {
	if (m < 0 || m > n) return 0;
	return (i64)fac[n]*inv[m]%MOD*inv[n-m]%MOD;
}

namespace S24 {
	struct Node { int a, w, idx; } b[N];
	void solve() {
		int rst = 0;
		for (int s = 0; s < (1<<n); s++) {
			int tt = 0; 
			for (int i = 1; i <= n; i++) {
				b[i].idx = i;
				if (s&(1<<(i-1))) {
					b[i].a = a[i];
					b[i].w = a[i]<<1;
				} else {
					b[i].a = b[i].w = a[i]<<1;
				}
			}
			sort(b+1, b+n+1, [](auto x, auto y) {
				if (x.a != y.a) return x.a > y.a;
				if (x.w != y.w) return x.w > y.w;
				return x.idx < y.idx;
			});
			i64 sum1 = 0; int res = m;
			for (int i = 1; i <= n; i++) {
				if (b[i].a != b[i].w && res >= 2) {
					res -= 2; sum1 += b[i].w; tt |= 1<<(i-1);
				} else if (b[i].a == b[i].w && res >= 1) {
					res--; sum1 += b[i].w; tt |= 1<<(i-1);
				}
			}
			i64 sum2 = 0; res = m;
			priority_queue<int, vector<int>, greater<int>> q;
			for (int i = 1; i <= n; i++) {
				if (b[i].a == b[i].w && res >= 1) {
					sum2 += b[i].w; q.push(b[i].w); --res;
				}
			}
			for (int i = 1; i <= n; i++) {
				if (b[i].a == b[i].w) continue;
				if (res >= 2) {
					res -= 2; sum2 += b[i].w;
				} else if (res >= 1 && q.size() && q.top() < b[i].w) {
					--res; sum2 += b[i].w-q.top(); q.pop();
				} else if (q.size() >= 2) {
					int x = q.top(); q.pop();
					int y = q.top(); q.pop();
					if (x+y < b[i].w) {
						sum2 += b[i].w-x-y;
					} else {
						q.push(x); q.push(y);
					}
				}
			}
			if (sum1 == sum2) {
				++rst;
			}
		}
		printf("%d\n", rst);
	}
}

void solve() {
	n = read(); m = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	if (n <= 10) {
		S24::solve();
		return;
	}
	sort(a+1, a+n+1, greater<int>());
	int rst = 0;
	// 如果会选两个以上的 1
	for (int i = 1; i <= n; i++) {
		for (int j = i+1; j <= n; j++) {
			int tmp = rst;
			int L = 0, R = n;
			while (L < R) {
				int mid = (L+R+1)>>1;
				if (a[mid]*2 >= a[i]+a[j]) L = mid;
				else R = mid-1;
			}
			int pos = i;
			--pos; // pos 以前的所有 2 必选
			for (int k = 0; k <= pos; k++) {
				if (pos*2-k+2 > m) continue;
				int now = (i64)C(pos, k);
				// 情况一：恰好选完 m
				if ((m-(pos*2-k+2)) % 2 == 0) {
					int res = (m-(pos*2-k+2))/2;
					int val = res <= j-i-1 ? a[j-1] : a[j+res-(j-i-1)];
					int L = res <= j-i-1 ? j+1 : j+res-(j-i-1)+1, R = n;
					while (L < R) {
						int mid = (L+R)>>1;
						if (a[mid]*2 <= val) R = mid;
						else L = mid+1;
					}
					if (a[L]*2 <= val) Add(rst, (i64)now*pw[n-L+1]%MOD);
					else Add(rst, now);
				}
				// 情况二：选出数的总和为 m-1
				if ((m-1-(pos*2-k+2)) % 2 == 0) Add(rst, now);
			}
//			cerr << "debug: " << i << " " << j << " " << rst-tmp << endl;
		}
	}
	// 如果只选一个 1
	for (int i = 1; i <= n; i++) {
		int L = 0, R = n;
		while (L < R) {
			int mid = (L+R+1)>>1;
			if (a[mid] >= a[i]*2) L = mid;
			else R = mid-1;
		}
		if (L >= i || L*2 >= m) break;
		if ((m-1) & 1) {
			if ((m-1)/2 < i-1 && a[(m-1)/2+1] >= a[i]) continue;
			Add(rst, 1);
		} else {
			if ((m-1)/2 < i) {
				int L = i+1, R = n;
				while (L < R) {
					int mid = (L+R)>>1;
					if (a[mid]*2 <= a[(m-1)/2]) R = mid;
					else L = mid+1;
				}
				int pos = L;
				if (a[pos]*2 <= a[(m-1)/2]) Add(rst, pw[n-pos+1]);
				else Add(rst, 1); 
			} else {
				int L = (m-1)/2+2, R = n;
				while (L < R) {
					int mid = (L+R)>>1;
					if (a[mid]*2 <= a[(m-1)/2+1]) R = mid;
					else L = mid+1;
				}
				int pos = L;
				if (a[pos]*2 <= a[(m-1)/2+1]) Add(rst, pw[n-pos+1]);
				else Add(rst, 1);
			}
		}
	}
	// 如果不选 1
	if (m & 1) Add(rst, 1);
	else {
		int L = m/2+1, R = n;
		while (L < R) {
			int mid = (L+R)>>1;
			if (a[mid]*2 >= a[m/2]) R = mid;
			else L = mid+1;
		}
		int pos = L;
		if (a[pos]*2 >= a[m/2]) Add(rst, pw[n-pos]);
		else Add(rst, 1);
	}
	printf("%d\n", rst);
}

char ED;

int main() {
	fprintf(stderr, "[Memory: %.4lf Megabytes]\n", abs(&BG-&ED)/1024.0/1024.0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	c = read(); t = read();
	prework();
	while (t--) solve();

	return 0;
}
