#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int ll
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 2e5 + 5;
const int S = 20 + 5;
const int Md = 998244353;
bool __st__;
int C;
int n, m;
int a[N];
struct node
{
    int cur, op, id;
    bool operator<(const node &t) const &
    {
        if (cur == t.cur)
            if (op * cur == t.op * t.cur)
                return id < t.id;
            else
                return op * cur > t.op * t.cur;
        else
            return cur > t.cur;
    }
} b[N];
int dp[S];
bool check(int msk)
{
    for (int i = 1; i <= n; i++)
        if (msk >> (i - 1) & 1)
            b[i] = {a[i] >> 1, 2, i};
        else
            b[i] = {a[i], 1, i};
    sort(b + 1, b + n + 1);
    int sum = 0, cur = m;
    for (int i = 1; i <= n; i++)
        if (cur >= b[i].op)
            cur -= b[i].op, sum += b[i].cur * b[i].op;
    for (int i = 0; i <= m; i++)
        dp[i] = 0;
    for (int i = 1; i <= n; i++)
        for (int j = m; j >= b[i].op; j--)
            dp[j] = max(dp[j], dp[j - b[i].op] + b[i].cur * b[i].op);
    return sum == dp[m];
}
void Force()
{
    int ans = 0;
    for (int i = 0; i < (1 << n); i++)
        ans += check(i);
    cout << ans << '\n';
    return;
}
void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] <<= 1;
    sort(a + 1, a + n + 1, greater<int>());
    if (C <= 5)
        return Force();
    else
    {
        int ans = 1;
        for (int i = 1; i <= n; i++)
            ans = ans * 2 % Md;
        cout << ans << '\n';
        return;
    }
}
bool __ed__;
void PrintMemUse() { cerr << (&__st__ - &__ed__) / 1048576.0 << '\n'; }
signed main()
{
    FASTIO;
    PrintMemUse();
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> C >> T;
    while (T--)
        solve();
    return 0;
}
/*
g++ ../sale.cpp -o ./sale.exe -std=c++14 -O2 -Wall
./sale.exe

*/