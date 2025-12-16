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
const int N = 5005, M = 998244353;
int n, m, a[N], ans; pii b[N * 2];
void solve1() {
    rep(i, 1, n) b[i * 2 - 1] = {a[i] * 2, i}, b[i * 2] = {a[i], i + n};
    sort(b + 1, b + 2 * n + 1); reverse(b + 1, b + 2 * n + 1);
    for(int S = 0; S < (1 << n); S++) {
        int res = m, sum = 0, p1 = -1, p2 = -1, p3 = -1;
        rep(i, 1, 2 * n) {
            int x = b[i].se; 
            if(x <= n) {
                if((S >> x - 1 & 1) != 0) continue;
                if(res == 1) {if(p2 == -1) p2 = a[x];}
                else if(res >= 1) res--, sum += a[x], p1 = a[x];
            }
            else {
                if((S >> x - n - 1 & 1) != 1) continue;
                if(res == 1) {if(p3 == -1) p3 = a[x - n];}
                else if(res >= 2) res -= 2, sum += a[x - n];
            }
        }
        if(p2 == -1) p2 = 0;
        if(p1 == -1 || p2 == -1 || p3 == -1 || p3 <= p1 + p2) ans++;
    }
    cout << ans << '\n';
}
void MAIN(int id) {
    cin >> n >> m; ans = 0; rep(i, 1, n) cin >> a[i];
    if(id <= 5) return solve1();
    if(id == 18) {int ans = 1; rep(i, 1, n) ans = ans * 2 % M; cout << ans << '\n'; return;}
}
}
bool MED;
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
    int id, T; cin >> id >> T; while(T--) SOLVER::MAIN(id);
    cerr << (&MBE - &MED) / 1024 << " kb, " << clock() * 1000 / CLOCKS_PER_SEC << " ms" << endl;
    return 0;
}