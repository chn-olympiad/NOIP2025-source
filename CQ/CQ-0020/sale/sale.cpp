#include <bits/stdc++.h>

#define i64 long long
#define u64 unsigned long long

#define pii pair<int, int>
#define fi first
#define se second
#define mp make_pair
#define eb emplace_back

using namespace std;

const int INF_32 = 1e9;
const i64 INF_64 = 1e18;

inline int Read() {int res; return scanf("%d", &res), res; }
inline i64 Read64() {i64 res; return scanf("%lld", &res), res; }

const int N = 20000 + 5, Mod = 998244353;

int ksm(int x, int y) {
	int tmp = 1;
	for(; y; y >>= 1) {
		if(y & 1) tmp = (i64)tmp * x % Mod;
		x = (i64)x * x % Mod;
	}
	return tmp;
}

int n, m, a[N], tot = 0;
int pw2[N], fac[N], inv[N];

int C(int x, int y) {
	if(x < 0 || y < 0 || y > x) return 0;
//	cout << x << " " << y << " " << fac[x] << " " << inv[y] << endl;	 
	return (i64)fac[x] * inv[y] % Mod * inv[x - y] % Mod;
}

struct Node {
	i64 id, ty, w;
}b[N << 1];

bool cmp(Node x, Node y) {
	if(x.w != y.w) return x.w > y.w;
	else if(x.ty != y.ty) return x.ty > y.ty;
	else return x.id < y.id;
}

int c0[N << 1], c1[N << 1], rt[N << 1], lt[N << 1], ss[N << 1];
int p[N << 1], h[N << 1], cnt = 0;

void Solve() {
	n = Read(), m = Read();
	for(int i = 1; i <= n; ++ i) a[i] = Read();
	tot = 0;
	for(int i = 1; i <= n; ++ i) {
		b[++ tot] = (Node){i, 1, 2ll * a[i]};
		b[++ tot] = (Node){i, 2, a[i]};
	}
	sort(b + 1, b + tot + 1, cmp);

	pw2[0] = 1;
	for(int i = 1; i <= 2 * n; ++ i) pw2[i] = (i64)pw2[i - 1] * 2ll % Mod;
	fac[0] = 1;
	for(int i = 1; i <= 2 * n; ++ i) fac[i] = (i64)fac[i - 1] * i % Mod;
	inv[2 * n] = ksm(fac[2 * n], Mod - 2);
	for(int i = 2 * n; i >= 1; -- i) inv[i - 1] = (i64)inv[i] * i % Mod;

	for(int i = 1; i <= tot; ++ i) {
		c0[i] = c0[i - 1], c1[i] = c1[i - 1];
		if(b[i].ty == 1) c0[i] ++, lt[b[i].id] = i;
		else c0[i] --, c1[i] ++, rt[b[i].id] = i;
//		cout << b[i].id << " " << b[i].ty << " " << b[i].w << endl;
		ss[i] = ss[i - 1] + (b[i].ty == 2);
	}
	c0[tot + 1] = c0[tot], c1[tot + 1] = c1[tot];

	b[tot + 1].w = 0, b[tot + 1].ty = 1;

	int ans = 0;
	for(int i = 1; i <= tot; ++ i) {
		if(b[i].ty == 2) {
			cnt = 0;
			for(int j = tot + 1; j >= i + 1; -- j) {
				if(b[j].ty == 1) p[++ cnt] = j, h[cnt] = pw2[n - c0[j] - c1[j]];
			}
//			cout << cnt << endl;
			int sum = 0;
			for(int j = 1, k = 0; j < i; ++ j) {
				if(b[j].ty == 1 && b[j].id != b[i].id) {
					while(k < cnt && b[i].w - b[p[k + 1]].w / 2 > b[j].w / 2) {
						k ++;
						(sum += h[k]) >= Mod && (sum -= Mod);
					}
//					cout << i << " -- " << j << " " << sum << endl;
					int t0 = 0, t1 = 0, tmp = 0;
					tmp = m - 1 - 1;
					t0 = c0[j - 1] - (ss[i] - ss[j - 1]);
					t1 = c1[i - 1] - (rt[b[j].id] < i);
//					cout << ss[i] << " " << ss[j - 1] << " " << t0 << " " <<  t1 << " - - - " << tmp - t1 << endl;					 
					(ans += (i64)C(t0 + t1, tmp - t1) * sum % Mod) >= Mod && (ans -= Mod);
				}
			}
//			cout << pw2[n] << " " << ans << endl;
		}
	}
	printf("%d\n", (pw2[n] - ans + Mod) % Mod);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int testty = Read(), T = Read();
	while(T --) Solve();
	return 0;
}
