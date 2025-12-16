#include <bits/stdc++.h>
using namespace std;
// template <typename T>
// void _db(const T &x) { cerr << ' ' << '[' << x << ']'; }
// template <typename T, typename... Args>
// void _db(const T &x, Args... temps) { _db(x), _db(temps...); }
// #define de(...) cerr << " line " << __LINE__ << " : " << #__VA_ARGS__ << " = ", _db(__VA_ARGS__), cerr << endl
typedef long long ll;
const int N = 5e3 + 5;
#define endl '\n'
const int mod = 998244353;

int n, m, a[N];
struct node
{
    int x, w, id;
} t[N];

void Main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1, greater<int>());
    int qwq = 0;
    for (int S = 0; S < (1 << n); S++)
    {
        for (int i = 0; i < n; i++)
        {
            if (S & (1 << i))
            {
                t[i] = {a[i + 1], 2, i + 1};
            }
            else
            {
                t[i] = {a[i + 1], 1, i + 1};
            }
        }
        sort(t, t + n, [&](const node &x, const node &y)
             {
            if (x.x * 1.0 / x.w != y.x * 1.0 / y.w)
            {
                return x.x * 1.0 / x.w > y.x * 1.0 / y.w;
            }
            if (x.x != y.x)
            {
                return x.x > y.x;
            }
            return x.id < y.id; });
        int res = m;
        ll ans1 = 0;
        for (int i = 0; i < n; i++)
        {
            if (res < t[i].w)
                continue;
            res -= t[i].w;
            ans1 += t[i].x;
        }
        ll ans2 = 0;
        for (int T = 0; T < (1 << n); T++)
        {
            int tot = 0;
            ll v = 0;
            for (int i = 0; i < n; i++)
            {
                if (T & (1 << i))
                {
                    tot += t[i].w;
                    v += t[i].x;
                }
            }
            if (tot <= m)
                ans2 = max(ans2, v);
        }
        if (ans1 != ans2)
        {
            ++qwq;
        }
    }
    cout << (1 << n) - qwq << endl;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int TaskId = 1, TaskCnt = 1;
    cin >> TaskId >> TaskCnt;
    while (TaskCnt--)
        Main();
    return 0;
}