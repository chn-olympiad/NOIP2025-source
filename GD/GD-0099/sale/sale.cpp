/*
有没有可能存在：贪心出的结果虽然和实际拿到的不符合，但是也刚刚好达到了最大值的情况？

存在

f[i][j] 表示考虑前 i 个，有 j 个定价为了 1 的

现在是 9：45，距离比赛结束还有 3 小时
我T1秒了，但是T2好像卡住了
又要重蹈CSP的覆辙了吗？

反悔？

好,经过我的暴力,我已经总结出了充要了:
- 最后剩下 0:如果存在两个选中的 1,而且它们的和小于某一个没有被选中的 2,那么就不合法
- 最后剩下 1:如果存在一个被选中的 1,而且它的值小于某一个没有被选中的 2,那么就不合法

可以盯着这两个 dp 吗

上面这两个结论还是不够强,仔细思考!
x y z/2
那么必然有 x+y>z
只有可能最后面 m = 1 了,这时候不能选择 2,只能选择 1 凑合凑合
x z/2 y
如果此时选完 x 后 m = 1,那么要求 x+y>=z

两个充要过于麻烦,我们在最后增加一个原价为 0 的糖果用来将最后一个 ban 掉,此时最后结果一定是剩下 0(除非全买了)

如果存在两个选中的 1,而且它们的和小于某一个没有被选中的 2,那么就不合法

正难则反,考虑找到一个2使得前面的和为m+1,

啊啊啊,怎么dp啊,怎么dp出这个顺序啊

枚举出这个特别的 2,就可以确定所有比他优先级前的可以选
即枚举 z,那么 >=z 的必然是会被计入的,无论是 1 还是 2,<z 的呢只能是 1,我们再使得后面 1 的个数刚好满足条件即可
此时就可以枚举后面的第一个 1 来计数了,简单至极,我感觉可以写完

一遍过?rp++!

耶耶耶,现在还有1:43,别急,感觉我还能拿分!

换算过来还有1:10

先对拍
*/
bool ST;
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int P = 998244353;
constexpr int N = 5010;
// constexpr int N = 51;
inline int add(int x, int y) { if (x + y >= P) return x + y - P; return x + y; }
inline int sub(int x, int y) { if (x - y < 0) return x - y + P; return x - y; }
inline int mul(int x, int y) { return 1ll * x * y % P; }
int n, m;
ll a[N];
int C[N][N];
int pw[N];
void solve() {
    cin >> n >> m;
    int ans = pw[n];
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort(a + 1, a + 1 + n, greater<>());
    for (int i = 1; i <= n; i++) {
        // i 选择 2,而且前面的刚好满足条件
        int pos = i;
        for (int j = i + 1; j <= n; j++) {
            if (a[j] > a[i] / 2) pos = j;
            else break;
        }
        int l = n, tot = 0;
        // 上一个 1 在 (i,pos] 这段区间内
        for (int j = i + 1; j <= pos; j++) {
            while (l > pos && a[l] + a[j] < a[i]) {
                tot = add(tot, pw[n - l]);
                l--;
            }
            int res = 0;
            if (m - i - 1 >= 0 && m - i - 1 <= j - 2) {
                res = C[j - 2][m - i - 1];
            }
            // 下一个 1
            ans = sub(ans, mul(res, tot));
            // 后面全是 2
            if (a[j] < a[i]) {
                ans = sub(ans, res);
            }
        }
        l = n, tot = 0;
        // 上一个 1 在前面
        for (int j = 1; j < i; j++) {
            while (l > pos && a[l] + a[j] < a[i]) {
                tot = add(tot, pw[n - l]);
                l--;
            }
            int num = m - 1 - 1 - (i - j - 1);
            if (num >= j - 1 && num - j + 1 <= j - 1) {
                int res = C[j - 1][num - j + 1];
                // 下一个 1
                ans = sub(ans, mul(res, tot));
                // 后面全是 2
                if (a[j] < a[i]) {
                    ans = sub(ans, res);
                }
            }
        }
    }
    cout << ans << "\n";
}
bool ED;
int main() {
    cerr << (&ST - &ED) / 1024.0 / 1024.0 << "\n";
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    C[0][0] = 1;
    for (int i = 1; i < N; i++) {
        C[i][0] = 1;
        for (int j = 1; j < N; j++) {
            C[i][j] = add(C[i - 1][j], C[i - 1][j - 1]);
        }
    }
    pw[0] = 1;
    for (int i = 1; i < N; i++) pw[i] = mul(pw[i - 1], 2);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}