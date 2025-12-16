#include <iostream>
#include <cstdio>
#include <queue>
#include <algorithm>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
ll n, m, x[N], y[N], cnt, val, u, v, w, r, l, s, t, ps[N], tot, ans, sps[N];
struct node
{
    int u;
    ll v;
    bool operator<(const node &k)const
    {
        return v < k.v;
    };
};
priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> q, p, c;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        q.push({x[i] + y[i], i});
        p.push({x[i], i});
    }
    while (!p.empty())
    {
        auto [v, u] = p.top();
        if (l + v <= m)
        {
            l += v;
            c.push({v, u});
            ps[++tot] = v;
            p.pop();
        }
        else
            break;
    }
    auto [v, u] = q.top();
    s = m;
    for (int i = 0; i <= tot; i++)
    {
        s -= ps[i];
        cnt = i;
        t = s / v, r = s % v;
        cnt += 2 * t;
        ans = max(ans, cnt);
    }
    cout << ans;
    return 0;
}
