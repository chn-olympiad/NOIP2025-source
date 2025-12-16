// xiaruize
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define per(i, a, b) for (int i = (a); i >= (b); i--)
const int INF = 0x3f3f3f3f3f3f3f3f;
int n, m;
vector<int> vec;

void solve()
{
    int mi = INF;
    cin >> n >> m;
    rep(i, 1, n)
    {
        int x, y;
        cin >> x >> y;
        vec.push_back(x);
        mi = min(mi, x + y);
    }
    sort(vec.begin(), vec.end());
    int res = (m / mi) * 2ll;
    rep(i, 1, n)
    {
        m -= vec[i - 1];
        res = max(res, (m / mi) * 2 + i);
    }
    cout << res << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int testcase = 1;
    // cin >> testcase;
    while (testcase--)
        solve();
    return 0;
}

//g++ candy.cpp -o candy -fsanitize=address,undefined -std=c++14 -O2
//g++ candy.cpp -o candy -O2 -static
