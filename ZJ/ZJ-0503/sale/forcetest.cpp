#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen ("test.in", "r", stdin); freopen ("test.ans", "w", stdout);
using namespace std;
constexpr ll inf = 1LL * 1e18;
constexpr ll mod = 998244353LL;
constexpr int N = 1e4 + 5;
int n, m;
ll dp[N];

ll w[N], v[N];

int main () {
    OPEN IOS
    cin >> n >> m;
    F (i, 1, n) cin >> w[i] >> v[i];
    F (i, 1, n) {
        D (j, m, w[i]) dp[j] = max (dp[j], dp[j - w[i]] + v[i]);
        // F (j, 0, m) cerr << dp[j] << ' '; cerr << '\n';
    }
    cout << dp[m] << '\n';
}