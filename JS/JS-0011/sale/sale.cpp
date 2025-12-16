#include <iostream>
#include <algorithm>
#include <string.h>
#define int long long
using namespace std;
const int P = 998244353;
inline void Madd(int &x, int y) { (x += y) >= P ? (x -= P) : 0; }
inline int Msum(int x, int y) { return Madd(x, y), x; }
int inv[1000005], fac[1000005], ifac[1000005];
inline int C(int n, int m) { return n < 0 || m < 0 || n < m ? 0 : fac[n] * ifac[m] % P * ifac[n - m] % P; }
void Cpre(int x) {
    inv[0] = inv[1] = fac[0] = fac[1] = ifac[0] = ifac[1] = 1;
    for (int i = 2; i <= x; i++) {
        fac[i] = fac[i - 1] * i % P;
        inv[i] = (P - P / i) * inv[P % i] % P;
        ifac[i] = ifac[i - 1] * inv[i] % P;
    }
}
int tc, id;
int n, m;
int pw[100005];
pair<int, int> a[100005];
pair<int, int> b[100005];
bool cmp(pair<int, int> x, pair<int, int> y) { return (x.first == y.first) ? (x.second < y.second) : (x.first > y.first); }
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> id >> tc;
    Cpre(5000);
    for (int i = pw[0] = 1; i <= 100000; i++) pw[i] = pw[i - 1] * 2 % P;
    while (tc--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i].first, a[i].second = i;
        int ans = 0;
        for (int i = 0; i < (1 << n); i++) {
            for (int j = 1; j <= n; j++) {
                b[j] = a[j];
                if (!(i & (1 << (j - 1)))) b[j].first *= 2;
            }
            sort(b + 1, b + n + 1, cmp);
            // for (int j = 1; j <= n; j++) cout << b[j].first << " " << b[j].second << "\n";
            int res = m, x = -1, y = -1, z = 0;
            bool fd = 0;
            for (int j = 1; j <= n; j++) {
                int c = ((i >> (b[j].second - 1)) & 1) + 1;
                if (res >= c) {
                    res -= c;
                    if (c == 1) x = y, y = j;
                    else if (!fd) z = j;
                } else if (c == 2 && !fd) fd = 1, z = j;
            }
            if (!fd) {
                for (int j = z + 1; j <= n; j++) {
                    if ((i >> (b[j].second - 1)) & 1) {
                        z = j;
                        fd = 1;
                        break;
                    }
                }
            }
            // cout << fd << " " << b[z].first << " " << x << " " << y << " asdf\n";
            if ((x == -1 && y == -1) || !fd) ++ans;
            else if (x != -1 && b[z].first <= b[x].first / 2 + b[y].first / 2) ++ans;
            else if (x == -1 && (!res || b[y].first / 2 >= b[z].first)) ++ans;
        }
        cout << ans << "\n";
    }
    return 0;
}