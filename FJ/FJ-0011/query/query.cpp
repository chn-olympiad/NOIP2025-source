#include<bits/stdc++.h>
#define rep(i, s, t) for(int i = (s); i <= (t); i ++)
#define per(i, s, t) for(int i = (s); i >= (t); i --)
using namespace std;
template<typename T> void chmin(T& x, T y) { x = min(x, y); }
template<typename T> void chmax(T& x, T y) { x = max(x, y); }
typedef long long ll;

const int N = 5e4 + 5;

using ull = unsigned long long;
int n;
ll a[N];
ull ans[N];

ll mx[N];
ll suf[N], v[N];
void sol(int len)
{
    suf[n + 1] = 0;
    per(i, n, 1)
    {
        suf[i] = suf[i + 1] + a[i];
    }
    rep(i, 1, n - len + 1)
        v[i] = suf[i] - suf[i + len];
    deque<int> q;
    rep(i, 1, n)
    {
        if(i <= n - len + 1)
        {
            while(q.size() && v[q.front()] < v[i]) q.pop_front();
            q.push_front(i);
        }
        while(q.size() && q.back() + len <= i) q.pop_back();
        assert(q.size());
        chmax(mx[i], v[q.back()]);
    }
}

const int M = 3005;
ll qqq[M][M];
void sol2(int len)
{
    suf[n + 1] = 0;
    per(i, n, 1)
    {
        suf[i] = suf[i + 1] + a[i];
    }
    rep(i, 1, n - len + 1)
        v[i] = suf[i] - suf[i + len];
    deque<int> q;
    rep(i, 1, n)
    {
        if(i <= n - len + 1)
        {
            while(q.size() && v[q.front()] < v[i]) q.pop_front();
            q.push_front(i);
        }
        while(q.size() && q.back() + len <= i) q.pop_back();
        assert(q.size());
        qqq[i][len] = v[q.back()];
    }
}
ull sol(int l, int r)
{
    rep(i, 1, n) mx[i] = -1e18;
    rep(i, l, r)
    {
        sol(i);
    }
    ull res = 0;
    rep(i, 1, n) res ^= i * mx[i];
    return res;
}

int l[N], r[N];
void solve()
{
    cin >> n; rep(i, 1, n) cin >> a[i];
    int q; cin >> q;
    rep(i, 1, q) cin >> l[i] >> r[i];
    if(n <= 3000)
    {
        rep(i, 1, n) sol2(i);
        rep(i, 1, q)
        {
            rep(j, 1, n)
            {
                mx[j] = -1e18;
                rep(k, l[i], r[i])
                    chmax(mx[j], qqq[j][k]);
                ans[i] ^= mx[j] * j;
            }
        }
    }
    else
    {
        rep(i, 1, q) ans[i] = sol(l[i], r[i]);
    }
    rep(i, 1, q) cout << ans[i] << "\n";
}

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int t = 1;
    while(t --) solve();

    return 0;
}