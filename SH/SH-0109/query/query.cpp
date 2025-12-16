#include <iostream>
#include <fstream>
using namespace std;

#define FILE_IO "query"
#ifdef FILE_IO
ifstream fin(FILE_IO ".in");
ofstream fout(FILE_IO ".out");
#define cin fin
#define cout fout
#endif

#define int long long
#define ull unsigned long long

#define rep(a, b, c) for (int a = (b), _ = (c); a <= _; a++)
#define rrep(a, b, c) for (int a = (b), _ = (c); a >= _; a--)

const int N = 5e4 + 5;

int n, q;
int a[N];
ull su[N];

signed main() {
    cin >> n;
    rep(i, 1, n) {
        cin >> a[i];
        su[i] = su[i - 1] + a[i];
    }
    cin >> q;
    rep(i, 1, q) {
        int x, y; cin >> x >> y;
        ull ans = 0;
        rep(j, 1, n) {
            ull cur = 0;
            rep(l, 1, n) {
                if (l > j) continue;
                rep(r, l, n) {
                    if (r < j) continue;
                    if (r - l + 1 > y || r - l + 1 
                    < x) break;
                    cur += su[r] - su[l - 1];
                }
            }
            ans ^= ((ull)j) * cur;
        }
        cout << ans << "\n";
    }
}
