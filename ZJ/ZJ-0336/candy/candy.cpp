#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// 根据和与奇数的大小进行排序，如果和比下一个奇数的小，那么根据和来选择，否则根据下一个奇数选择

constexpr int maxn = 1e5+5;
int n; ll m;
struct Candy {
    ll odd, even; int idx;
};
Candy candy[maxn];
Candy candy2[maxn];

ll mnsm = 0x3f3f3f3f3f3f3f3f;
ll res = 0;
int mnsmidx;
bool vis[maxn];
#define sum1(x) (candy[x].odd + candy[x].even)


namespace solve1{
ll res = 0;
void dfs(int rem, ll cnt) {
    res = max(res, cnt);
    for (int i = 1; i <= n; ++i) {
        if (vis[i] && rem >= candy[i].even) { vis[i] ^= 1; dfs(rem - candy[i].even, cnt+1); vis[i] ^= 1; }
        if (!vis[i] && rem >= candy[i].odd) { vis[i] ^= 1; dfs(rem - candy[i].odd, cnt+1); vis[i] ^= 1; }
    }
}
void solve() {
    dfs(m, 0);
    cout << res << endl;
}
};

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> candy[i].odd >> candy[i].even;
        candy[i].idx = i;
        candy2[i] = candy[i];
        mnsm = min(mnsm, candy[i].odd + candy[i].even);
        if (sum1(i) == mnsm) { mnsmidx = i; }
    }

    // if (n <= 10) { return solve1::solve(), 0; }

    // sort(candy+1, candy+n+1, [&](const Candy&x, const Candy&y){ return x.odd+x.even < y.odd+y.even; });
    sort(candy2+1, candy2+n+1, [&](const Candy&x, const Candy&y){ return x.odd < y.odd; });
    // cerr << m << endl;
    // int tmpi = 0;
    for (int i = 1; i <= n; ++i) {
        if (candy2[i].odd <= m && candy2[i].odd + candy2[i+1].odd <= mnsm) {
            ++res; m -= candy2[i].odd;
            vis[candy2[i].idx] = 1;
        // } else { tmpi = i; break; }
        } else { break; }
    }
    // cerr << res << ' ' << m << ' ' << sum1(mnsmidx) << endl;  
    // cerr << vis[mnsmidx] << endl;
    if (vis[mnsmidx] && m >= candy[mnsmidx].even) { ++res, m -= candy[mnsmidx].even; vis[mnsmidx] = 0; }
    int cnt = m/mnsm;
    res += cnt<<1;
    m -= cnt*mnsm;
    // cerr << m << endl;
    // if (candy2[tmpi].odd <= m) { ++res; }
    for (int i = 1; i <= n; ++i) {
        if (candy2[i].odd <= m && !vis[candy2[i].idx]) { ++res; m -= candy2[i].odd; }
    }

    cout << res << '\n';

    return 0;
}