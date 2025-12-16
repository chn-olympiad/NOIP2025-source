#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define bug(x) cerr << "[Debug] " << __LINE__ << ":" << (#x) << "=" << (x) << '\n'
#define del cerr << '\n'
#define int __int128
//#define mod 18446744073709551616
using namespace std;
int read() {
    int s = 0, w = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') w = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') s = s * 10 + ch - '0', ch = getchar();
    return s * w;
}
void write(int x) {
    if (x < 0) putchar('-'), x = -x;
    if (x > 9) write(x / 10);
    putchar(x % 10 + '0');
}
const int mod = ((__int128)1 << 64);
struct BIT {
    int n;
    vector<int> c;
    BIT(int _n) : n(_n), c(_n + 1) {}
    void add(int x, int val) {
        while (x <= n) {
            c[x] += val;
            x += x & -x;
        }
    }
    int query(int x) {
        int res = 0;
        while (x) {
            res += c[x];
            x -= x & -x;
        }
        return res;
    }
};
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int n = read();
    vector<int> a(n + 1);
    BIT bit(n + 1);
    for (int i = 1; i <= n; i++) {
        a[i] = read();
        bit.add(i, a[i]);
    }
    int q = read();
    while (q--) {
        int l = read(), r = read();
        vector<int> maxn(n + 1, -1000000);
        for (int len = l; len <= r; len++) {
            for (int x = 1; x + len - 1 <= n; x++) {
                int y = x + len - 1;
                for (int i = x; i <= y; i++) {
                    maxn[i] = max(maxn[i], bit.query(y) - bit.query(x - 1));
                }
//                write(x), putchar(' '), write(y), putchar(' '), write(bit.query(y) - bit.query(x - 1)), putchar('\n');
            }
        }
        int ans = 0;
        for (int i = 1; i <= n; i++) {
//            write(maxn[i]);putchar(' ');
            ans = (ans ^ ((i * maxn[i] + mod) % mod)) % mod;
        }
//        putchar('\n');
        write(ans);
        putchar('\n');
    }
    return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

// AFOed on 20251129
