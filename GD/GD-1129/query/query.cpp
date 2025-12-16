#include <algorithm>
#include <cstdio>
#include <iostream>
#include <numeric>
#include <utility>
#include <vector>
#define MAXN 50003
using namespace std;
using lli = long long;

int n, a[MAXN];
vector<lli> cache[MAXN];

const vector<lli> &calc(const int &len)
{
    static pair<int, lli> que[MAXN];
    vector<lli> &vec = cache[len];
    if (!vec.empty())
        return vec;
    vec.reserve(n);
    int hd = 1, tl = 0;
    lli prv = accumulate(a + 1, a + len, 0LL), cur;
    for (int i = 1; i <= n - len + 1; ++i, prv = cur)
    {
        cur = prv - a[i - 1] + a[i + len - 1];
        while (hd <= tl && que[hd].first + len <= i)
            ++hd;
        while (hd <= tl && que[tl].second <= cur)
            --tl;
        que[++tl] = {i, cur};
        vec.push_back(que[hd].second);
    }
    for (int i = n - len + 2; i <= n; ++i)
    {
        while (hd <= tl && que[hd].first + len <= i)
            ++hd;
        vec.push_back(que[hd].second);
    }
    return vec;
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    vector<lli> vec;
    cin >> n;
    for (int i = 1; i <= n; ++i)
        cin >> a[i];
    int q, l, r;
    cin >> q;
    unsigned long long ans;
    while (q--)
    {
        cin >> l >> r, vec = calc(l);
        while (l < r)
        {
            const vector<lli> &vec2 = calc(++l);
            for (int i = 0; i < n; ++i)
                vec[i] = max(vec[i], vec2[i]);
        }
        ans = 0;
        for (int i = 0; i < n; ++i)
            ans ^= (i + 1) * vec[i];
        cout << ans << '\n';
    }
    return 0;
}
