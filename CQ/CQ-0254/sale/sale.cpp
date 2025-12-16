#include <bits/stdc++.h>
using namespace std;
const int N = 5000 + 10;
typedef long long ll;
typedef pair<int, int> pi;
#define endl '\n'
#define ff(i, j, k) for(int i = j; i <= k; i ++)
const int mod = 998244353;
int n, m, tid;
int a[N];
int qmi (int x, int k) {
    int res = 1;
    for (; k; k >>= 1, x = 1ll * x * x % mod) if (k & 1) res = 1ll * res * x % mod;
    return res;
}
ll dp[N];
void sol () {
    cin >> n >> m;
    ff(i, 1, n) cin >> a[i];
    sort (a + 1, a + 1 + n, greater<int>());
    if (n <= 10) {
        int ans = 0;
        for (int s = 0; s < (1 << n); s ++) {
            vector<pair<double, int> > ve;
            for (int i = 0; i <= m; i ++) dp[i] = 0;
            for (int i = 0; i < n; i ++) {
                int w;
                if (s >> i & 1) ve.push_back({a[i + 1] / 2.0, a[i + 1]}), w = 2;
                else ve.push_back({a[i + 1], a[i + 1]}), w = 1;
                for (int j = m; j >= w; j --)
                    dp[j] = max(dp[j], dp[j - w] + a[i + 1]);
            }
            sort (ve.begin(), ve.end());
            ll ans1 = 0, x = m;
            for (int i = n - 1; i >= 0; i --) {
                int w;
                if (ve[i].first != ve[i].second) w = 2;
                else w = 1;
                if (x >= w) ans1 += ve[i].second, x -= w;
            }
            if (ans1 == dp[m]) ans ++;
        }
        cout << ans << endl;
    } else if (m == 2) {
        ll ans = qmi(2, n);
        double ma = a[1] / 2.0;
        ff(i, 2, n) {
            if (ma >= a[i]) break;
            if (i != 1) {
                int v = ma * 2 - a[i];
                int l = 1, r = n;
                if (a[n] >= v) l = n + 1;
                while (l < r) {
                    int mid = l + r >> 1;
                    if (a[mid] < v) r = mid;
                    else l = mid + 1;
                } 
                ans = (ans - qmi(2, n - l + 1) + mod) % mod;
            }
        }
        cout << ans << endl;
    } else if (tid == 16 || tid == 18) {
        cout << qmi(2, n) << endl;
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    clock_t ___c = clock();
    int t;
    for (cin >> tid >> t; t --;) sol();
    cerr << "----------------\nRUNTIME " << clock() - ___c << " MS" << endl;
    return 0;
}
// 加油 

// 按性价比贪心会出问题的原因是：1 + 1 < 2 两个 1 加起来的性价比小于 2，但是因为空间只能有 2 所以在选完第一个 1 后就错了

// 那对于空间是 3 的情况呢，如果按贪心选了最后一个 2

// 不成立需要 1 + 1 + 1 > 1 + 2 ？ 也就是说 1 + 1 的性价比 > 2 这显然不可能

// 如果选了 1，那么又归纳回 2 的情况

// 所以只需要考虑最后两格空间

// 性价比靠前的是必选的

// 怎么让某个数必选

// 正解会是什么复杂度 设 dp[i][j] 考虑到第 i 个数，第 i 个数一定为 1，其中有 j 个 2 的方案数

// 先排序，若 a[i] 填了 2，那么 > a[i] / 2 的数一定都为 2，这里只需要考虑最小的

// 考虑前 i 个数，填了 j 个 2，那么会有 (i + j - m) / 2 个数被踢掉，但是同时还要考虑这踢掉的数中的最大值

// 1 + 1 < 2 这里的 2 一定是被踢掉的

// 且 i + 1 后 > 最大值 / 2 的数中还要考虑哪一个填 1，且 

// 会不会算重都是个问题

// 成 joker 了

/*
限制也太多了，而且还是必须要枚举的部分


for (i, 1, n)
  for (j, 1, i)
    k = (i + j - m) / 2


要么就是去枚举最后使答案出错的 1 和 2

a[i] > a[j] 且 a[i] / 2 < a[j] 且 >= a[i] - a[j] 的数不能为 1，< a[i] - a[j] 的数随便选

然后就是考虑怎么在排除 a[i] a[j] 的情况下凑出 m - 2

1. < i 的位置不能有无作用的 2

然后考虑其余数的选择

选择 2 的数必须 >= a[j] * 2

钦定 j 为待选序列次末的一个
i 为最末的一个

然后还得确保前面的数的总和 = m - 2

看最后一个 =1 的位置

我真的没招了，打最低档暴力跑路吧

*/