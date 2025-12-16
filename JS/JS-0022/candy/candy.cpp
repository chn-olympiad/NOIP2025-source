#include <bits/stdc++.h>
using namespace std;
#define FIO(filename)                    \
    freopen(filename ".in", "r", stdin); \
    freopen(filename ".out", "w", stdout);
typedef long long ll;
template <typename T>
void read(T &x)
{
    x = 0;
    int f = 1;
    char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked())
        if (c == '-')
            f = -f;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked())
        x = x * 10 + c - '0';
    x *= f;
}
template <typename T, typename... Args>
void read(T &x, Args &...y)
{
    read(x);
    read(y...);
}
template <typename T>
void chkmx(T &x, T y) { x = max(x, y); }
int n;
ll m;
ll a[100020][2];
vector<tuple<ll, int>> vec;
vector<tuple<int, ll>> cev;
int main()
{
    FIO("candy");
    read(n, m);
    for (int i = 1; i <= n; i++)
        read(a[i][0], a[i][1]);
    for (int i = 1; i <= n; i++)
        vec.emplace_back(a[i][0] + a[i][1], i);
    sort(vec.begin(), vec.end());
    auto [val, id] = vec.front();
    for (int i = 1; i <= n; i++)
    {
        if (i != id)
        {
            cev.emplace_back(0, a[i][0]);
            cev.emplace_back(1, a[i][1]);
        }
    }
    sort(cev.begin(), cev.end());
    // cout << m << ' ' << val << ' ' << id << '\n';
    ll ans = m / val * 2;
    ll tot = 0;
    ll cnt = 0;
    for (auto [_, v] : cev)
    {
        tot += v;
        cnt++;
        // cout << _ << ' ' << v << ' ' << tot << ' ' << cnt << '\n';
        if (m >= tot)
            chkmx(ans, (m - tot) / val * 2 + cnt);
        if (m >= tot + a[id][0])
            chkmx(ans, (m - tot - a[id][0]) / val * 2 + cnt + 1);
    }
    cout << ans << '\n';
    return 0;
}
/*
com candy
time ./candy < candy1.in > candy.out && diff -ZB candy1.ans candy.out
time ./candy < candy2.in > candy.out && diff -ZB candy2.ans candy.out
time ./candy < candy3.in > candy.out && diff -ZB candy3.ans candy.out
time ./candy < candy4.in > candy.out && diff -ZB candy4.ans candy.out
time ./candy < candy5.in > candy.out && diff -ZB candy5.ans candy.out
time ./candy < candy6.in > candy.out && diff -ZB candy6.ans candy.out
time ./candy < candy7.in > candy.out && diff -ZB candy7.ans candy.out
*/