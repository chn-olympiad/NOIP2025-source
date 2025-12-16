#include <iostream>
#include <algorithm>
#include <deque>
#include <vector>
#include <cstring>
#include <climits>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr int MAXN = 50000, MAXQ = 1024;
int a[MAXN], L[MAXQ], R[MAXQ], vv[MAXQ * 2], cc[MAXQ * 2];
ll tmp[MAXN];
vector<ll> ans[MAXQ * 2];
ll d[MAXN * 4];
ull aans[MAXQ];
void build(int s, int t, int p, int ii)
{
    if (s == t)
    {
        d[p] = ans[s].empty() ? LLONG_MIN : ans[s][ii];
        return;
    }
    int m = (s + t) / 2;
    build(s, m, p * 2 + 1, ii);
    build(m + 1, t, p * 2 + 2, ii);
    d[p] = max(d[p * 2 + 1], d[p * 2 + 2]);
}
ll query(int l, int r, int s, int t, int p)
{
    if (l <= s && t <= r)
    {
        return d[p];
    }
    int m = (s + t) / 2;
    ll res = LLONG_MIN;
    if (l <= m)
    {
        res = query(l, r, s, m, p * 2 + 1);
    }
    if (m < r)
    {
        res = max(res, query(l, r, m + 1, t, p * 2 + 2));
    }
    return res;
}
int main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n, q, cnt, c = 0, t = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        cin >> L[i] >> R[i];
        vv[i * 2] = L[i];
        vv[i * 2 + 1] = ++R[i];
    }
    sort(vv, vv + q * 2);
    cnt = unique(vv, vv + q * 2) - vv;
    for (int i = 0; i < q; i++)
    {
        L[i] = lower_bound(vv, vv + cnt, L[i]) - vv;
        cc[L[i]]++;
        R[i] = lower_bound(vv, vv + cnt, R[i]) - vv;
        cc[R[i]]--;
    }
    deque<ll> dq;
    for (int i = 1; i <= n; i++)
    {
        if (vv[t] == i)
        {
            c += cc[t];
            t++;
        }
        if (c != 0)
        {
            tmp[0] = 0;
            for (int j = 0; j < i; j++)
            {
                tmp[0] += a[j];
            }
            for (int j = 1; j <= n - i; j++)
            {
                tmp[j] = tmp[j - 1] + a[j + i - 1] - a[j - 1];
            }
            if (ans[t - 1].empty())
            {
                ans[t - 1] = vector<ll>(n, LLONG_MIN);
            }
            for (int j = 0; j < n; j++)
            {
                if (j <= n - i)
                {
                    while (!dq.empty() && tmp[dq.back()] <= tmp[j])
                    {
                        dq.pop_back();
                    }
                    dq.push_back(j);
                }
                if (dq.front() + i == j)
                {
                    dq.pop_front();
                }
                ans[t - 1][j] = max(ans[t - 1][j], tmp[dq.front()]);
            }
            dq.clear();
        }
    }
    for (int i = 0; i < n; i++)
    {
        build(0, cnt - 1, 0, i);
        for (int j = 0; j < q; j++)
        {
            aans[j] ^= (ull)query(L[j], R[j] - 1, 0, cnt - 1, 0) * (i + 1);
        }
    }
    for (int i = 0; i < q; i++)
    {
        cout << aans[i] << '\n';
    }
    return 0;
}