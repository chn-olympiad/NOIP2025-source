#include <bits/stdc++.h>
#define int long long
using namespace std;
#define test cerr << "test\n"

const int N = 5005, inf = 1e15, mod = 998244353;
int n, m, a[N], w[N], key[N], f[N << 1], pw[N];
struct A { int a, w, key; } b[N];
// 考虑一下 b 性质，此时排完序之后是 w=1 的全在前面，w=2 的全在后面，肯定是有一段后缀不能选的，这个和我选了几个 w=1 相关
// 可以设 f[i][j] 表示前 i 个我选了 j 个 1，然后我钦定一下 w=2 最后一个在 i 选，这样可以知道我要换几个，但是

signed main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    for (int i = (pw[0] = 1); i < N; i++) pw[i] = pw[i - 1] * 2 % mod;
    int _, T; for (cin >> _ >> T; T--; ) {
        cin >> n >> m;
        if (_ <= 5) {
            for (int i = 0; i < n; i++) cin >> a[i];
            sort(a, a + n, greater <int> ());
                    //  for (int i = 0; i < n; i++) cout << a[i] << ' '; cout << '\n';
            int ans = 0;
            for (int s = 0; s < (1 << n); s++) {
                for (int i = 0; i < n; i++) w[i] = (s >> i & 1) + 1, key[i] = a[i] * ((!(s >> i & 1)) + 1), b[i] = {a[i], w[i], key[i]};
                f[0] = 0; for (int i = 1; i <= m; i++) f[i] = 0;
                for (int i = 0; i < n; i++) for (int j = m; j >= w[i]; j--) f[j] = max(f[j], f[j - w[i]] + a[i]);
                sort(b, b + n, [](A x, A y) { return x.key != y.key ? x.key > y.key : x.a > y.a; });
                int sum = 0, tot = 0;
                for (int i = 0; i < n; i++) {
                    if (sum + b[i].w > m) continue;
                    sum += b[i].w; tot += b[i].a;
                } if (tot == f[m]) ans++;
                //  else {
                    //  for (int i = 0; i < n; i++) cout << w[i]; cout << '\n';
                //  }
            } cout << ans << '\n';
        }
        if (_ == 16 || _ == 18) {
            for (int i = 0; i < n; i++) cin >> a[i];
            cout << pw[n] << '\n';
        }
        if (_ == 7 || _ == 8 || _ == 9) {
            for (int i = 1; i <= n; i++) cin >> a[i];
            int ans = pw[n];
            sort(a + 1, a + n + 1, greater <int>());
            int x = 1, y = n + 1;
            for (int p = 2; p <= n; p++) {
                if (2 * a[p] > a[1]) x = p;
                else if (2 * a[p] < a[1]) {
                	y = p;
                	break;
				}
            } // cout << x << ' ' << y << '\n';
            if (x == 1) { cout << ans << '\n'; continue; }
            for (int i = y; i <= n; i++) {
            	int t = x + 1;
            	for (int z = x; z >= 2; z--) if (a[z] + a[i] < a[1]) t = z;
            	if (t == x + 1) continue;
            	(ans += mod - (x - t + 1) * pw[n - i] % mod) %= mod;
            	// cout << i << ' ' << t << '\n';
			} cout << (ans - (x - 1) + mod) % mod << '\n';
//			cout << ans - (x - 1) * pw[n - y + 1] % mod << '\n';
        }
        if (_ == 10 || _ == 11 || _ == 12 || _ == 19 || _ == 20) {
            for (int i = 1; i <= n; i++) cin >> a[i];
            sort(a + 1, a + n + 1);
            for (int i = 1; i <= n; i++) { // min 1
                int j = i;
                // for (; j <= n; j++) if (2 * a)
            }
        }
    }
    return 0;
}
/*
7 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188
*/