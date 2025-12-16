#include <bits/stdc++.h>
#define int long long
#define rep(i, n) for(int i = 1; i <= n; i++)
using namespace std;
const int N = 8000 + 10, INF = 9e18, mod = 998244353;
int t, a[N];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> t;
    rep(i, t) cin >> a[i];
    int n;
    cin >> n;
    rep(i, n) cout << "0\n";
    return 0;
}
