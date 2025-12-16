#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; i ++)
#define per(i, r, l) for (int i = r; i >= l; i --)
#define int long long

/*
注意到原序列取数序列一定形如
121212 如此交替的
发现如果按照性价比先取 2 那么这个是优的
最坏情况是按照性价比末端取了 "11"，然后没有取到 "2"，如果这个时候：
a[i] + a[k] < a[j] 那么你就炸了。 
观察做完了，考虑思考怎么计数？
注意到按照取数最后一个是什么是不重不漏的，你不妨枚举最后那一个 2 是什么： 
按照大小分为两类：
 
a b c d e 
f g h i j

注意到我们不妨枚举最后一个数 x 考虑将其作为倒数第二个的 "1" 
注意到一个数可以作为 2 加入的条件是按照性价比选，自然选到自己，即刚好取到 m - 2 的方案数，需要满足的 
 
注意要按 a[i] / 1 / 2 的大小计算。 
但是如果最后一个数取的是 "1" 呢？那么需要考虑一个 a ~ e 中的数没有被加入进来，并且满足在剩余的序列中都 a[c] > x - a[k]，
这些数的个数，要满足的是：前面的数都作为 "1" 或 "2" 加入了进来，并且个数刚好为 m - 1，这个组合数即可。 
  
在自然的枚举中不再考虑重复的数 
*/
using namespace std;

const int mod = 998244353; 
const int maxn = 5005;
int T, id, n, m;
int C[maxn][maxn], a[maxn], pw[maxn], c[maxn], p[maxn], f[maxn];

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	rep(i, 1, maxn - 1) pw[i] = pw[i - 1] * 2 % mod;
	cin >> id >> T;
	while (T --) {
		cin >> n >> m;
		rep(i, 1, n) scanf("%lld", &a[i]);
		sort(a + 1, a + 1 + n, [&](int x, int y){
			return x > y; 
		});
		if (n <= 10) {
			int ans = 0;
			auto dfs = [&](auto &self, int st) -> void {
				if (st == n + 1) {
					rep(i, 1, n) p[i] = i;
					sort(p + 1, p + 1 + n, [&](int x, int y) {
						if (a[x] * c[y] == a[y] * c[x])
							return a[x] > a[y];
						return a[x] * c[y] > a[y] * c[x]; 
					});
					int r = m, ans1 = 0;
					rep(i, 0, m) f[i] = 0;
					rep(i, 1, n) per(j, m - c[i], 0) f[j + c[i]] = max(f[j + c[i]], f[j] + a[i]);
					rep(i, 1, n) {
						if (r >= c[p[i]]) {
							r -= c[p[i]], ans1 += a[p[i]];
						}
					}
					if (ans1 == f[m]) ans ++;
					return ;
				}
				c[st] = 1; self(self, st + 1);
				c[st] = 2; self(self, st + 1);
			} ;
			dfs(dfs, 1); 
			cout << ans << '\n';
		}
	}
}
/*
0 1000
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
*/

