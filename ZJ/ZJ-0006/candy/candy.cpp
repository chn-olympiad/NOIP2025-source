#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define P emplace_back
#define pii pair<int, int>
#define fi first
#define se second
bool MBE;
namespace SOLVER {
const int N = 1e5 + 5;
int n, m, a[N], b[N], ans1, ans2; 
void MAIN() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i] >> b[i], b[i] += a[i];
    sort(a + 1, a + n + 1); sort(b + 1, b + n + 1);
    int res = m;
    for(int i = 1; i <= n; i += 2) {
        if(a[i] + a[i + 1] < b[1] && res >= a[i] + a[i + 1]) ans1 += 2, res -= a[i] + a[i + 1];
        else break;
    }
    ans1 += res / b[1] * 2;
    res = m; if(res >= a[1]) res -= a[1], ans2++;
    for(int i = 2; i <= n; i += 2) {
        if(a[i] + a[i + 1] < b[1] && res >= a[i] + a[i + 1]) ans2 += 2, res -= a[i] + a[i + 1];
        else break;
    }
    ans2 += res / b[1] * 2;
    cout << max(ans1, ans2) << endl;
}
}
bool MED;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
    SOLVER::MAIN();
    cerr << (&MBE - &MED) / 1024 << " kb, " << clock() * 1000 / CLOCKS_PER_SEC << " ms" << endl;
    return 0;
}