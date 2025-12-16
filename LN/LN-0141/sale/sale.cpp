#include <bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define mod 998244353
#define bit(n, i) (((n) >> (i)) & 1)
using namespace std;
typedef long long LL;

int c, t;

int n, m;
int a[5003];

LL fct[5003];
LL qkpow(LL n, LL i = mod - 2)
{
    LL ans = 1, x = n % mod;
    while (i)
    {
        if (i & 1) ans = ans * x % mod;
        x = x * x % mod, i >>= 1;
    }
    return ans;
}
LL C(int n, int m)
{
    if (n > m) return 0;
    return fct[m] * qkpow(fct[n]) % mod * qkpow(fct[m - n]) % mod;
}

LL dp[15][25];

int main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("sale8.in", "r", stdin);
	freopen("sale.out", "w", stdout);
    fct[0] = 1;
    for (int i = 1; i <= 5000; i++) fct[i] = fct[i - 1] * i % mod;
	cin >> c >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (c <= 5)
        {
            int ans = 0;
            for (int k = 0; k < (1 << n); k++)
            {
                LL rans = 0;
                int xm = m;
                vector<pair<pair<int, int>, int>> v;
                for (int j = 1; j <= n; j++)
                    if (bit(k, j - 1)) v.push_back({ { a[j] * 2, a[j] }, 1 });
                    else v.push_back({ { a[j], a[j] }, 2 });
                sort(v.begin(), v.end(), greater<pair<pair<int, int>, int>>());
                for (auto j : v)
                    if (xm >= j.second) xm -= j.second, rans += j.first.second;
                for (int j = 0; j <= n; j++)
                    for (int u = 0; u <= 2 * n; u++) dp[j][u] = -inf;
                dp[0][0] = 0;
                for (int j = 0; j < n; j++)
                    for (int u = 0; u <= m; u++)
                    {
                        dp[j + 1][u] = max(dp[j + 1][u], dp[j][u]);
                        int dj = 2;
                        if (bit(k, j)) dj = 1;
                        if (u + dj <= m)
                            dp[j + 1][u + dj] = max(dp[j + 1][u + dj], dp[j][u] + a[j + 1]);
                    }
                LL zans = 0;
                for (int j = 0; j <= m; j++) zans = max(zans, dp[n][j]);
                if (rans == zans) ans++;
                cout << k << " " << rans << " " << zans << " ?\n";
            }
            cout << ans << "\n";
        }
        else if (m == 1) cout << qkpow(2, n) << "\n";
        else if (m == 2 * n - 2)
        {
            int mn = 0x3f3f3f3f, mc = 0;
            for (int i = 1; i <= n; i++)
                if (a[i] < mn) mn = a[i], mc = 0;
                else if (a[i] == mn) mc++;
            if (mc != 1) cout << qkpow(2, n) << "\n";
            else
            {
                LL ans = 0;
                ans = (qkpow(2, n) - n + mod) % mod;
                int cx = 0x3f3f3f3f;
                for (int i = 1; i <= n; i++)
                    if (a[i] > mn) cx = min(cx, a[i]);
                ans = (ans + n - 1) % mod;
                if (2 * mn <= cx) ans = (ans + 1) % mod;
                cout << ans << "\n";
            }
        }
        else if (m == 2 && 0)
        {
            LL ans = 0;
            int mx = 0, mc = 0;
            for (int i = 1; i <= n; i++)
                if (a[i] > mx) mx = a[i], mc = 1;
                else if (a[i] == mx) mc++;
            //ans = (qkpow(2, mc) - 1) * qkpow(2, n - mc) % mod;
            int zc = 0;
            for (int i = 1; i <= n; i++)
                if (a[i] < mx && 2 * a[i] > mx) zc++;
            //ans = (ans + qkpow(2, n - mc - zc)) % mod;
            //ans = (ans + (qkpow(2, zc) - zc - 1) * qkpow(2, n - mc - zc) % mod) % mod;
            ans = (qkpow(2, n) - zc * qkpow(2, n - mc - zc) % mod + mod) % mod;
            cout << zc << " " << mc << " " << mx << " ?\n";
            cout << ans << "\n";
        }
        else cout << qkpow(2, n) << "\n";
    }
	return 0;
}
/*
首先考虑 m == 2 的情况
如果原价最大的糖果价格为 1 的话那么这个方案一定是好的

然后，如果原价最大的糖果价格为 2 ，并且所有 2 * a[j] > a[i] 的糖果中没有 w[j] == 1 的，方案也是好的
如果正好有一个 w[j] == 1，方案就不是好的，因为会先选到 j ，之后只有一块钱，无论选什么都不行了
如果有一个以上 w[j] == 1，方案就是好的，因为会先选到 j ，之后只有一块钱，可以再选另外的某一个 2 * a[j] > a[i] 的糖果

如果 m == 1 显然所有方案都是好的。

接下来考虑特殊性质 B ： 所有 5e8 < a[i] <= 1e9
此时不存在任何 i, j 使得 2 * a[j] <= a[i]
也就是说，一定会先选 1 ，后选 2 。
此时怎么判断是否是好方案呢？
我发现其实小 R 的选取方案是很优的，如果使用该方案能把钱花光就一定是最优方案。
如果不能把钱花光，也有可能是最优方案？
好的，如果先选 1 ，后选 2 的话。
显然对于 w[i] == 1, w[j] == 1, w[k] == 2 必然 a[i] + a[j] > a[k] ，而且取 i 和 j 还能断开。
所以所有方案都是好的？？？我验证一下。
e，显然有问题。
问题出在，如果有奇数个 w[i] == 1 ，我们可能需要把最后一个 w[i] == 1 跳过去
搞不定。。。

如果 m == 2 * n - 1 呢？
至少有一个 w[i] == 1 的方案是好的
如果所有 w[i] == 2 ，那这个方案肯定也是好的啊！

如果 m == 2 * n - 2 呢？
至少有两个 w[i] == 1 的方案是好的
没有 w[i] == 1 的方案也是好的
对于有一个 w[i] == 1 的方案，我们需要抛弃正好一个糖果，显然最优策略是抛弃原价最小的。
那么这个方案是否好只取决与我们抛弃的是否是原价最小的糖果之一
要么 w[i] == 1 的是唯一原价最小的，并且不超过原价次小的一半
要么 w[i] == 1 的不是唯一原价最小的

50 分跑路 ~~

// freopen("
//freopen("
froepen("

0 1
3 2
1 3 5

0 2
5 2
1 5 3 6 3
5 2
2 4 3 6 1

似了
*/
