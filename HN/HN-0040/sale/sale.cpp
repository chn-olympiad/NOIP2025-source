
#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[1005], id[1005];
pair<int, int> b[1005];
bool cmp(pair<int, int> x, pair<int, int> y)
{
    if (x.first != y.first) return x.first > y.first;
    else if (x.first == y.first) return x.second > y.second;
    else return 0;
}
void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i], a[i] *= 2;
    int ans = 0;
    for (int i = 0; i < (1 << n); i++)
    {
        for (int j = 1; j <= n; j++)
            if (i >> (j - 1) & 1) b[j].first = a[j] / 2, b[j].second = 2;
            else b[j].first = a[j], b[j].second = 1;
        int maxx = 0;
        sort(b + 1, b + 1 + n, cmp);
        int tim = m;
        for (int j = 1; j <= n; j++)
            if (b[j].second <= tim) tim -= b[j].second, maxx += b[j].first * b[j].second;
        for (int i = 1; i <= n; i++)
            id[i] = i;
        do
        {
            int tmaxx = 0;
            tim = m;
            for (int k = 1; k <= n; k++)
            {
                int j = id[k];
                if (b[j].second <= tim) tim -= b[j].second, tmaxx += b[j].first * b[j].second;
            }
            if (tmaxx > maxx)
            {
                ans--;
                break;
            }
        } while (next_permutation(id + 1, id + 1 + n));
        ans++;
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
/*
#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353, maxn = 5005;
void add(int &x, int y) { (x += y) >= mod && (x -= mod); }
int n, m, a[maxn], C[maxn][maxn], dp[maxn], pw[maxn];
void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (m == 1)
    {
        cout << pw[n] << '\n';
        return;
    }
    sort(a + 1, a + 1 + n, greater<>());
    int ans = 0;
    for (int i = 1; i <= n; i++)
    {
        int sum1 = 0, sum2 = 0;
        vector<int> vec;
        for (int j = 1; j <= n; j++)
        {
            if (j == i) continue;
            if (a[j] > a[i] || a[j] == a[i] && j < i) sum2++;
            else if (a[j] != a[i] && a[j] * 2 > a[i]) sum1++, vec.emplace_back(a[j]);
        }
        int r = n + 1;
        for (int j = 0; j < sum1; j++) //选中第j个，将后面全部变成2，强制这个是1
        {
            while (a[r - 1] + vec[j] < a[i]) r--;
            int val1 = pw[n - r + 1];
            for (int k = 0; k <= j; k++) //将j个小于ai大于ai/2的变成2，前面还剩下sum2-j-sum1个
            {
                int tmp = j - k, val = C[j][k];
                if (tmp + j + sum2 >= m - 2 && m - 2 >= sum2 + tmp)
                    add(ans, 1ll * val * C[sum2][m - 2 - tmp] % mod % mod * val1 % mod);
            }
        }
    }
    ans = (pw[n] - ans + mod) % mod;
    cout << ans << '\n';
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    pw[0] = 1;
    for (int i = 1; i <= 5000; i++) pw[i] = pw[i - 1], add(pw[i], pw[i - 1]);
    C[1][0] = C[1][1] = C[0][0] = 1;
    for (int i = 2; i <= 5000; i++)
        for (int j = 1; j <= i; j++)
            C[i][j] = C[i - 1][j], add(C[i][j], C[i - 1][j - 1]);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
*/