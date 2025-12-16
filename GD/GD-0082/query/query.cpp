bool stamem;

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

#define MAXN 50005

using ll = long long;
using ull = unsigned long long;

int n, q;

ll a[MAXN], s[MAXN];

struct Query
{
    int l, r;
} qs[MAXN];

vector<ll> ad[MAXN], de[MAXN];

void solve1()
{
    for (int _ = 1; _ <= q; _++)
    {
        for (int l = 1; l <= n; l++)
        {
            for (int r = l + qs[_].l - 1; r <= l + qs[_].r - 1 && r <= n; r++)
            {
                ad[l].push_back(s[r] - s[l - 1]);
                de[r + 1].push_back(s[r] - s[l - 1]);
            }
        }
        priority_queue<ll> qa, qd;
        ull res = 0;
        for (int i = 1; i <= n; i++)
        {
            for (ll v : ad[i])
            {
                qa.push(v);
            }
            for (ll v : de[i])
            {
                qd.push(v);
            }
            ad[i].clear();
            de[i].clear();
            while (!qd.empty() && qa.top() == qd.top())
            {
                qa.pop();
                qd.pop();
            }
            res ^= 1ull * i * qa.top();
        }
        cout << res << '\n';
    }
}

#define MAXN2 3005
#define MAXQ2 55

ll res[MAXN][MAXQ2];

void solve2()
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= q; j++)
        {
            res[i][j] = -1e14;
        }
    }
    for (int sz = 1; sz <= n; sz++)
    {
        for (int l = 1; l + sz - 1 <= n; l++)
        {
            ad[l].push_back(s[l + sz - 1] - s[l - 1]);
            de[l + sz].push_back(s[l + sz - 1] - s[l - 1]);
        }
        priority_queue<ll> qa, qd;
        for (int i = 1; i <= n; i++)
        {
            for (ll v : ad[i])
            {
                qa.push(v);
            }
            for (ll v : de[i])
            {
                qd.push(v);
            }
            ad[i].clear();
            de[i].clear();
            while (!qd.empty() && qa.top() == qd.top())
            {
                qa.pop();
                qd.pop();
            }
            ll val = qa.top();
            for (int j = 1; j <= q; j++)
            {
                if (qs[j].l <= sz && sz <= qs[j].r)
                {
                    res[i][j] = max(res[i][j], val);
                }
            }
        }
    }
    for (int j = 1; j <= q; j++)
    {
        ull out = 0;
        for (int i = 1; i <= n; i++)
        {
            out ^= 1ull * i * res[i][j];
        }
        cout << out << '\n';
    }
}

#define MAXM3 33
#define MAXL3 7

ll st[MAXN][MAXM3][MAXL3];
int lg[MAXM3];

void solve3()
{
    for (int sz = 1; sz <= min(32, n); sz++)
    {
        for (int l = 1; l + sz - 1 <= n; l++)
        {
            ad[l].push_back(s[l + sz - 1] - s[l - 1]);
            de[l + sz].push_back(s[l + sz - 1] - s[l - 1]);
        }
        priority_queue<ll> qa, qd;
        for (int i = 1; i <= n; i++)
        {
            for (ll v : ad[i])
            {
                qa.push(v);
            }
            for (ll v : de[i])
            {
                qd.push(v);
            }
            ad[i].clear();
            de[i].clear();
            while (!qd.empty() && qa.top() == qd.top())
            {
                qa.pop();
                qd.pop();
            }
            res[i][sz] = qa.top();
        }
    }
    lg[0] = -1;
    for (int i = 1; i <= min(32, n); i++)
    {
        lg[i] = lg[i >> 1] + 1;
        for (int j = 1; j <= n; j++)
        {
            st[j][i][0] = res[j][i];
        }
    }
    for (int l = 1; l <= lg[min(32, n)]; l++)
    {
        for (int i = 1; i + (1 << l) - 1 <= min(32, n); i++)
        {
            for (int j = 1; j <= n; j++)
            {
                st[j][i][l] = max(st[j][i][l - 1], st[j][i + (1 << (l - 1))][l - 1]);
            }
        }
    }
    for (int i = 1; i <= q; i++)
    {
        ull res = 0;
        int g = lg[qs[i].r - qs[i].l + 1];
        for (int j = 1; j <= n; j++)
        {
            res ^= 1ull * j * max(st[j][qs[i].l][g], st[j][qs[i].r - (1 << g) + 1][g]);
        }
        cout << res << '\n';
    }
}

bool endmem;
int main()
{
    #ifdef OFFLINE
    fprintf(stderr, "%.3fMiB\n", abs(&stamem - &endmem) / 1048576.);
    #endif
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    bool A = true, B = true;
    for (int i = 1; i <= q; i++)
    {
        cin >> qs[i].l >> qs[i].r;
        A &= qs[i].l == qs[i].r;
        B &= qs[i].r <= 32;
    }
    if (B)
    {
        return solve3(), 0;
    }
    if (q == 1 || A)
    {
        return solve1(), 0;
    }
    if (n <= 3000 && q <= 50)
    {
        return solve2(), 0;
    }
    return solve1(), 0;
}
