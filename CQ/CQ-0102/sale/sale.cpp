#include <bits/stdc++.h>
#define int long long
#define ll long long
#define fi first
#define se second 
#define pb push_back 
#define mk make_pair 
#define pii pair<int, int>
#define db double 
#define Int __int128 
using namespace std;
const int MAXN = 1e5 + 5, INF = 1e18, mod = 998244353;

int Quick_pow(int a, int b) {
    int res = 1;
    while (b){
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int c, T, n, m, val, ans;
int a[MAXN], fac[MAXN], inv[MAXN], w[MAXN], v[MAXN];
int f[MAXN];

struct node {
    int w, v;
} b[MAXN];

bool cmp(node x, node y) {
    return x.v * y.w > x.w * y.v;
}

int C(int a, int b) {
    return fac[a] * inv[b] % mod * inv[a - b] % mod;
}

void check() {
    for (int i = 1; i <= n; i ++) b[i].v = a[i], b[i].w = w[i];
    for (int i = 1; i <= m; i ++) f[i] = 0;
    sort(b + 1, b + n + 1, cmp);
    int res = m, Ans = 0;
    for (int i = 1; i <= n; i ++)
        if (res >= b[i].w) res -= b[i].w, Ans += b[i].v;
    for (int i = 1; i <= n; i ++)
        for (int j = m; j >= b[i].w; j --) f[j] = max(f[j], f[j - b[i].w] + b[i].v);
        // puts("Herre");
    // for (int i = 1; i <= n; i ++) printf("%lld %lld\n", b[i].v, b[i].w);
    // printf("%lld %lld\n", f[m], Ans);
    if (f[m] == Ans) ans ++;
}

void dfs(int x) {
    if (x == n + 1){
        check();
        return;
    }
    w[x] = 2;
    dfs(x + 1);
    w[x] = 1;
    dfs(x + 1);
}

void Solve1() {
    dfs(1);
    printf("%lld\n", ans);
}

void Solve2() {
    printf("%lld\n", Quick_pow(2, n));
}

void Solve3() {
    printf("%lld\n", Quick_pow(2, n));
}

bool cmp2(node x, node y) {
    return x.v > y.v;
}

void Solve4() {
    ans = Quick_pow(2, n);
    if (a[n - 1] < a[n] * 2 && a[n - 1] != a[n]) ans --;
    printf("%lld\n", (ans + mod) % mod);
}

void Solve5() {
    ans = Quick_pow(2, n - 1) + 1, ans %= mod;
    for (int i = 2; i <= n; i ++){
        if (a[i] * 2 <= a[1]) ans += Quick_pow(2, n - i), ans %= mod;
        else {
            for (int j = i + 1; j <= n; j ++){
                if (a[i] + a[j] < a[1]) break;
                else ans += Quick_pow(2, n - j), ans %= mod;
            }
        }
    }
    printf("%lld\n", ans);
}

/*
按 a 从大到小排序
i > j
ai * 2 < aj
有 num1 个 k 使 k > aj * 2
有 num2 个 k 使 ai < k < aj * 2
有 num3 个 k 使 aj < k < ai
则要使 选 j 不选 i 使答案变劣
则满足 x * 1 + (num1 - x) * 2 + num2 * 1 + y (0 <= y <= num3) * 1 = m - 2 吗
不会
蛤蛤蛤
保佑我杜林别歪
rp++
最是人间留不住，朱颜辞镜花辞树
归去，归去，也无风雨也无晴
退役快乐
*/

void Solve() {
    val = ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    for (int i = 1; i <= n; i ++) b[i].v = a[i], b[i].w = i;
    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);
    if (n <= 10) return Solve1(), void();
    if (c == 16) return Solve2(), void();
    if (c == 18) return Solve3(), void();
    if (m == n * 2 - 2) return Solve4(), void();
    if (m == 2) return Solve5(), void();
}

signed main() {
    // if (!system("fc sale.out sale4.ans")) puts("Yes");
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> T;
    fac[0] = inv[0] = 1;
    for (int i = 1; i < MAXN; i ++) fac[i] = fac[i - 1] * i % mod;
    for (int i = 1; i < MAXN; i ++) inv[i] = Quick_pow(fac[i], mod - 2);
    while (T --) Solve();
    return 0;
}
/*
0 2
5 2
349819260 357654786 353737023 707474046 384461657
5 2
100496202 339731517 239235315 478470630 339731517
*/