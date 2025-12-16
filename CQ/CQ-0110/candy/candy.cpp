#include<bits/stdc++.h>
#define rep1(i, a, b) for(int i = a; i <= b; ++i)
#define rep2(i, a, b) for(int i = a; i >= b; --i)
#define ll long long
#define pii pair <int, int>
#define ft first
#define sd second
#define pb push_back
#define all(a) a.begin(), a.end()
#define gmin(a, b) a = min(a, b)
#define gmax(a, b) a = max(a, b)
#define debug cout << "---------------------\n"
const int N = 1e5 + 10;
using namespace std;
pii a[N];
void solve() {
    int n; ll m; cin >> n >> m;
    int mx = 2e9;
    rep1(i, 1, n) {
        cin >> a[i].ft >> a[i].sd;
        gmin(mx, a[i].ft + a[i].sd);
    }
    ll ans = m / mx * 2;
    sort(a + 1, a + n + 1);
    rep1(i, 1, n) {
        m -= a[i].ft;
        gmax(ans, m / mx * 2 + i);
    }

    cout << ans << '\n';
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int T = 1; // cin >> T;
    while(T--) solve();
    return 0;
}

// end time : 8:43