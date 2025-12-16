#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;

// 首先必须解决一个问题
// 有两种糖果，其中一价格为1，另一种价格为2
// 糖果有权值
// 购买到最大权值的最优策略是什么

// 如果不发生买不起，显然直接买性价比最高的是最优解
// 如果发生呢？
// 首先只发生在最后1元的的情况
// 当最后1元时，买不起某个定价为2的物品
// 最近的一个已购买和未购买（可以是0）的定价为1的物品的价值
//    小于那个定价为2的物品
// 此时显然应该替换掉那个物品

// 考虑满足什么性质
// 首先按照性价比排序
// 在断点处存在一个买不起的2
// 并且必须满足最靠近这个2的买过的1+这个2后面第一个没买的1
// 价值之和小于这个2

// 首先正难则反
// 枚举刚好买不起的那一物品
// 这样的话，那个物品价格必须是2，设他的价格为p
// 并且，在这个物品之前的物品价值之和恰好为m-1
// 我们发现，比他大的所有物品，就算/2还是比他大，必须放到前面
// 假设比他大的数量为x，这样的话，前面的可用的余量就是
//     m-1-2x ~ m-1-x
// 剩下的比他小的设为y个

// 已经满足买不起了，但是还需要满足替换更优
// 我们必须找到两个不在x中的物品，相加小于p
// 而且其中单独一个需要大于p/2，那么另一个显然需要小于
// 大于的设为u，小于的设为v
// 另外这两个物品都必须价格为1
// 换句话说我们可以通过把y中的物品价格设为2来变成无关项
// 发现，至少满足存在ui,被设为1

// 另外，必须是最小的为1的u，和最大的为1的v
// 如果能枚举最小的ui，那么此时vi的合法上界范围是单调减小的
// 对于保证选择这个ui，比他小的全部设为2，2的幂统计
// 比他大的则踢出去一些，组合数统计




// 但是这样是n^3的
// 需要另一种方法
// 能否不枚举c?

// c和ui是无关的
// 任何c都可以选择对应的ui
// 如果不能预处理就得二项式？

// 寄了
// 不会推式子

// 假设选择了ui
// 有q个比他大的u
// 另外原本的容量是l~r
// 上界降低，l~min(r, q)
// 当容量为j的时候

// sum i = l~min
// 1/i!/(q-i)!


// 下面漏考虑了




// (可以不存在vi被设为1)
// 换句话说v到底是1还是2完全无关。可以直接2^n统计了
// 而u则有关

// 我们既设已经知道了前面的余量c
// 那么现在的要求是填满c
// 我们发现，仅u被设为1时可以填满
// 情况数量为u选c
// 那么枚举c即可

// 必须放前面的x个物品，假设其中k个为2，x-k个为1
// 即x选k组合数

// 需要与处理的：
// 首先是2的幂

// 组合数
// -> 阶乘以及逆元


#define FILE_IO "sale"
#ifdef FILE_IO
ifstream fin(FILE_IO ".in");
ofstream fout(FILE_IO ".out");
#define cin fin
#define cout fout
#endif

#define int long long

#define rep(a, b, c) for (int a = (b), _ = (c); a <= _; a++)
#define rrep(a, b, c) for (int a = (b), _ = (c); a >= _; a--)

const int mod = 998244353;
const int N = 5005;
// IF ERROR, N BIGGER

inline int qpow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) res = x * res % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}

inline int inv(int x) {
    return qpow(x, mod - 2);
}

int pw2[N];
int jc[N], ijc[N];

inline void init() {
    const int mxn = 5000;
    pw2[0] = 1;
    rep(i, 1, mxn) pw2[i] = pw2[i - 1] * 2 % mod;
    jc[0] = 1;
    rep(i, 1, mxn) jc[i] = jc[i - 1] * i % mod;
    rep(i, 0, mxn) ijc[i] = inv(jc[i]);
}

inline int sel(int a, int b) {
    if (a < b) return 0;
    int res = jc[a] * ijc[a - b] % mod;
    res = res * ijc[b] % mod;
    return res;
}

int n, m;
int a[N];

inline void solve() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    sort(a + 1, a + 1 + n);
    int fal = 0;
    rep(i, 1, n) {
        int lec = i - 1;
        int u = 0;
        rep(j, i + 1, n) {
            if (a[j] * 2 > a[i]) {
                u = j - i;
            } else break;
        }
        rep(j, 0, i - 1) {
            int cap = m - 1 - 2 * j - (lec - j);
            if (cap <= 0) continue;
            int idx = i + u + 1;
            rep(k, 1, u) {
                if (cap > k) continue;
                while (idx <= n && a[idx] + a[i + k] >= a[i]) idx++;
                // if (idx > n) break;
                int cur = 1;
                // bigger select some
                cur = cur * sel(k - 1, cap - 1) % mod;
                // smaller kickout
                // pass
                // original select some 2s to fill
                cur = cur * sel(lec, j) % mod;
                // select v in legal range
                cur = cur * pw2[n - idx + 1] % mod;

                // cout << i << " " << cap << " " << k << " " << cur << " " << endl;

                fal = (fal + cur) % mod;
            }
        }
    }
    int ans = pw2[n];
    ans = mod + ans - fal;
    ans = ans % mod;
    cout << ans << "\n";
}

signed main() {
    init();
    int id, t; cin >> id >> t;
    while (t--) {
        solve();
    }
}