#include <bits/stdc++.h>
#define int long long
#define For(i, x, y) for (int i = (x); i <= (y); i++)
#define rep(i, x, y) for (int i = (x); i >= (y); i--)
using namespace std;
const int N = 2e5 + 5;
const int INF = 1e18;
const int mod = 998244353;
int n, m;
struct node {
    int v, id;
} a[N];
void Main() {
    cin >> n >> m;
    For (i, 1, n) {
        cin >> a[i].v; a[i].id = i;
    }
    int ans = 0;
    For (s, 0, (1 << n) - 1) {
        auto get = [&](int i) {
            return ((s >> (i - 1))) & 1;
        } ;
        sort(a + 1, a + n + 1, [&](node i, node j) {
            if (get(i.id) == get(j.id)) {
                if (i.v != j.v) return i.v > j.v;
                return i.id < j.id;
            }
            if (get(i.id)) {
                int vi = i.v, vj = j.v * 2;
                if (vi != vj) return vi > vj; 
                return true;
            }
            int vi = i.v * 2, vj = j.v;
            if (vi != vj) return vi > vj;
            return false;            
        });
        int M = m, lst = INF, lst2 = 0;
        int flag = 0;
        For (i, 1, n) {
            // cout << a[i].v << ' ';
            // cout << "M " << M << '\n';
            if (M == 1 && get(a[i].id) && !flag) {
                // cout << "! " << '\n';
                flag = a[i].v;
            }
            if (!get(a[i].id)) {
                if (!flag) 
                lst = a[i].v;
                if (flag && !lst2) lst2 = a[i].v;
            }
            if (M >= get(a[i].id) + 1) {
                M -= get(a[i].id) + 1;
            }
        }
        // cout << '\n';
        // cout << s << '\n';
        // cout << lst << ' ' << lst2 << ' ' << flag << '\n';
        // cout << '\n';
        if (flag && lst + lst2 < flag) {
            // cout << lst << ' ' << lst2 << ' ' << flag << '\n';
            ans++;
            // For (i, 1, n) {
            //     cout << get(a[i].id) + 1 << ' ';
            // }
            // cout << '\n';
            // For (i, 1, n) {
            //     cout << a[i].v << ' ';
            // }
            // cout << '\n';
            // cout << '\n';
        }
    }
    cout << (1 << n) - ans << '\n';
    return;
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int _, T; cin >> _ >> T;
    while (T--) Main();
    return 0;
}