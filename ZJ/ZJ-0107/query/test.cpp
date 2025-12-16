#include <bits/stdc++.h>
using namespace std;
template <typename T>
void _db(const T &x) { cerr << ' ' << '[' << x << ']'; }
template <typename T, typename... Args>
void _db(const T &x, Args... temps) { _db(x), _db(temps...); }
#define de(...) cerr << " line " << __LINE__ << " : " << #__VA_ARGS__ << " = ", _db(__VA_ARGS__), cerr << endl
typedef long long ll;
const int N = 5e4 + 5;
const int M = 250;
#define endl '\n'

int n, a[N], q, B, len;
ll sum[N], ans[N];

void query(int len)
{
    set<pair<ll, int>> st;
    st.emplace(make_pair(sum[len], len));
    for (int i = 1; i + len - 1 <= n; i++)
    {
        st.emplace(make_pair(sum[i + len - 1] - sum[i - 1], i + len - 1));
        ans[i] = max(ans[i], st.rbegin()->first);
        if (i >= len)
            st.erase(make_pair(sum[i] - sum[i - len], i));
    }
    for (int i = n - len + 2; i <= n; i++)
    {
        ans[i] = max(ans[i], st.rbegin()->first);
        st.erase(make_pair(sum[i] - sum[i - len], i));
    }
}

void Main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin >> q;
    for (int l, r; q--;)
    {
        cin >> l >> r;
        unsigned long long res = 0;
        fill(ans, ans + n + 1, LONG_LONG_MIN);
        for (int i = l; i <= r; i++)
        {
            query(i);
        }
        for (int i = 1; i <= n; i++)
        {
            res ^= (i * (unsigned long long)ans[i]);
        }
        cout << res << endl;
    }
}

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    Main();
    return 0;
}