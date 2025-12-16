#include <bits/stdc++.h> // eps pt?
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int N = 1e5 + 5;
const ll MOD = 1e9 + 7;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const ld eps = 1e-8;
ll n, m, x[N], y[N], sum[N], modo[N];
struct node
{
    ll w, id;
    friend bool operator<(node x, node y)
    {
        return x.w > y.w;
    }
};
priority_queue<node> q;
bool A, B, vis[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    // freopen("a.err", "w", stderr);
    cin >> n >> m;
    ll mm = m, ansa = -INF, ansb = -INF;
    for (ll i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        if (x[i] != y[i])
            A = false;
        if (x[i] < y[i])
            B = false;
        sum[i] = x[i] + y[i];
    }
    ll mn_id = 0, mn = INF;
    for (ll i = 1; i <= n; i++)
        if (sum[i] < mn)
            mn = sum[i], mn_id = i;
    if (A) // A
    {
        ll tt = *min_element(x + 1, x + 1 + n);
        for (ll i = 1; i <= n; i++)
        {
            ll t = m / x[i];
            ansa = max(ansa, t + (m - t * x[i]) / tt);
        }
    }
    if (B) // B
    {
        ll mmm = m, t = mmm / mn;
        ansb = t * 2, mmm -= t * mn;
        for (ll i = 1; i <= n; i++)
            q.push({x[i], i});
        while (true)
        {
            auto t = q.top();
            q.pop();
            if (t.w > mmm)
                break;
            mmm -= t.w, ansb++;
            if (t.w == x[t.id])
                q.push({y[t.id], t.id});
            else
                q.push({x[t.id], t.id});
        }
    }
    // luangao 1
    while (!q.empty())
        q.pop();
    ll tmp = mm / mn, ans = tmp * 2;
    mm -= tmp * mn;
    for (ll i = 1; i <= n; i++)
        q.push({x[i], i});
    while (true)
    {
        auto t = q.top();
        q.pop();
        if (t.w > mm)
            break;
        mm -= t.w, ans++;
        if (t.w == x[t.id])
            q.push({y[t.id], t.id});
        else
            q.push({x[t.id], t.id});
    }
    // luangao 2
    ll mmm = m, ans2 = 0;
    while (!q.empty())
        q.pop();
    for (ll i = 1; i <= n; i++)
        q.push({x[i], i});
    while (true)
    {
        auto t = q.top();
        q.pop();
        if (t.w > x[mn_id])
            break;
        if (t.w > mmm)
            break;
        mmm -= t.w, ans2++, vis[t.id] = true;
    }
    ll tmp2 = mmm / mn;
    ans2 += tmp2 * 2, mmm -= tmp2 * mn;
    while (!q.empty())
        q.pop();
    for (ll i = 1; i <= n; i++)
        if (vis[i])
            q.push({y[i], i});
        else
            q.push({x[i], i});
    while (true)
    {
        auto t = q.top();
        q.pop();
        if (t.w > mmm)
            break;
        mmm -= t.w, ans2++;
        if (t.w == x[t.id])
            q.push({y[t.id], t.id});
        else
            q.push({x[t.id], t.id});
    }
    cout << max({ansa, ansb, ans, ans2});
    return 0;
}
// rp++rp++rp++
// 2= or 3= plz