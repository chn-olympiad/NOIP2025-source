// I AW NOIP. All Wrong answer.
// 小X开了一家糖果店，售卖n种糖果，每种糖果均有.无.限颗。对于不同种类的糖
// 果，小X采用了不同的促销策略。具体地，对于第i(1≤i≤n)种糖果，购买第一颗
// 的价格为xi元，第二颗为yi元，第三颗又变回xi元，第四颗则为yi元，以此类推。
// 小R带了m元钱买糖果。小R不关心糖果的种类，只想得到数量尽可能多的糖
// 果。你需要帮助小R求出，m元钱能购买的糖果数量的最大值。
#include <bits/stdc++.h>
#define int long long
// 十年 OI 一场空， 不开 long long 见祖宗
#define endl '\n'
// 小心输出超时
using namespace std;
const int N = 1e5 + 7;
int x[N], y[N], dp[N], n, m, ans;
bool checkA()
{
    for (int i = 1; i <= n; i++)
        if (x[i] != y[i])
            return 0;
    return 1;
}
signed main()
{
    // 小心输出超时
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    memset(dp, 0x3f, sizeof dp), dp[0] = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i];
    // 特殊性质A
    if (checkA())
    {
        int mn = 1e18;
        for (int i = 1; i <= n; i++)
            mn = min(mn, x[i]);
        return cout << m / mn << endl, 0;
    }
    // dp 暴力
    for (int i = 1; i <= n; i++)
    {
        for (int j = 2; j <= m; j++)
            dp[j] = min(dp[j], dp[j - 2] + x[i] + y[i]);
        for (int j = m; j; j--)
            dp[j] = min(dp[j], dp[j - 1] + x[i]);
    }
    for (ans = 1; dp[ans] <= m; ans++)
        ;
    cout << ans - 1 << endl;
    return 0;
}
// 
// 1~14 AC
// 70 RE
// synb