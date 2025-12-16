#include <bits/stdc++.h>
using namespace std;
// template <typename T>
// void _db(const T &x) { cerr << ' ' << '[' << x << ']'; }
// template <typename T, typename... Args>
// void _db(const T &x, Args... temps) { _db(x), _db(temps...); }
// #define de(...) cerr << " line " << __LINE__ << " : " << #__VA_ARGS__ << " = ", _db(__VA_ARGS__), cerr << endl
typedef long long ll;
const int N = 1e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
#define endl '\n'

int n, a[N], b[N];
ll m, tmp = inf;

void Main()
{
    cin >> n >> m;
    vector<int> v;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        b[i] += a[i];
        tmp = min(tmp, ll(b[i]));
        v.emplace_back(a[i]);
        v.emplace_back(b[i]);
    }
    sort(v.begin(), v.end());
    ll res = m / tmp * 2;
    ll now = 0;
    for (auto x : v)
    {
        if (x > m)
            break;
        m -= x;
        ++now;
        res = max(res, now + m / tmp * 2);
    }
    cout << res << endl;
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    Main();
    return 0;
}