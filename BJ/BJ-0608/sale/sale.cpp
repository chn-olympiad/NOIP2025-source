// sale
#include <cstdio>
#include <algorithm>
#include <functional>
using namespace std;

//#define DEBUG

#ifndef DEBUG
char buf[1 << 21], *p1 = buf, *p2 = buf, buf_[1 << 21], *pp = buf_;
#define gc() ((p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2)) ? EOF : *p1++)
#define pc(c) (((pp - buf_ == (1 << 21)) ? (fwrite(buf_, 1, 1 << 21, stdout), pp = buf_) : pp), *pp++ = (c))
#define fl() (fwrite(buf_, 1, pp - buf_, stdout), 0)
#else
#define gc() getchar()
#define pc(c) putchar(c)
#define fl() 0
#endif // DEBUG
template <typename T>
T read() {T x = 0; int f = 1; char c = gc(); while (c < '0' || c > '9') {if (c == '-') f = -1; c = gc();} while (c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + (c ^ 48); c = gc();} return x * f;}
template <typename T>
void write(T x) {if (x < 0) {pc('-'); x = -x;} if (x > 9) write(x / 10); pc('0' + x % 10);}
template <typename T>
void writeln(T x) {write(x); pc('\n');}
template <typename T>
void write(T x, char c) {write(x); pc(c);}
template <typename T>
T min_(T x, T y) {return x < y ? x : y;}
template <typename T>
T max_(T x, T y) {return x < y ? y : x;}
void writestr(const char s[]) {int p = 0; while (s[p] != '\0') pc(s[p++]);}

#define N 5005
#define ll long long
#define MOD 998244353
int c, t, n, m, a[N], b[N], ind[N];
int a1[N], n1 = 0;
int a2[N], n2 = 0;
ll suma1[N], suma2[N];
bool cmp(int i, int j) {return b[i] > b[j] || (b[i] == b[j] && (a[i] > a[j] || (a[i] == a[j] && (i < j))));}
/* for special A start */
ll qpow(ll x, ll y) {
    ll ans = 1, cnt = x % MOD;
    for (; y; y >>= 1, cnt = cnt * cnt % MOD) if (y & 1) ans = ans * cnt % MOD;
    return ans;
}
/* for special A end   */
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    c = read<int>(); t = read<int>(); while (t--) {
        n = read<int>(); m = read<int>();
        for (int i = 1; i <= n; i++) a[i] = read<int>();
        if (c == 18 || c == 16) {
            // special A and m = 2n - 1
            writeln(qpow(2, n));
        } else if (c == 17) {
            // m = 2n - 2
            ll ans = (qpow(2, n) + MOD - 1) % MOD;
            int mn = 0x3f3f3f3f, mn_ = 0x3f3f3f3f;
            for (int i = 1; i <= n; i++) {
                if (mn > a[i]) {mn_ = mn; mn = a[i];}
                else mn_ = min_(mn_, a[i]);
            }
            if (2 * mn <= mn_ || mn == mn_) ans = (ans + 1) % MOD;
            writeln(ans);
        } else if (c <= 5) {
            // n <= 10
            int ans = 0;
            for (int x = 0; x < (1 << n); x++) {
                for (int i = 1; i <= n; i++) {
                    if ((x >> (i - 1)) & 1) b[i] = a[i];
                    else b[i] = a[i] * 2;
                }
                for (int i = 1; i <= n; i++) ind[i] = i;
                sort(ind + 1, ind + n + 1, cmp);
                ll sum = 0; int rem = m;
                for (int i = 1; i <= n && rem > 0; i++) {
                    if (rem >= 2 * a[ind[i]] / b[ind[i]]) {
                        rem -= 2 * a[ind[i]] / b[ind[i]];
                        sum += a[ind[i]];
                    }
                }
                ll sum_ = 0;
                /*for (int y = 0; y < (1 << n); y++) {
                    int csum = 0;
                    for (int i = 1; i <= n; i++) {
                        if ((y >> (i - 1)) & 1) csum += 2 * a[i] / b[i];
                    } if (csum > m) continue;
                    ll sum__ = 0;
                    for (int i = 1; i <= n; i++) {
                        if ((y >> (i - 1)) & 1) sum__ += a[i];
                    } sum_ = max_(sum_, sum__);
                }*/
                n1 = n2 = 0;
                for (int i = 1; i <= n; i++) {
                    if (2 * a[i] / b[i] == 1) a1[++n1] = a[i];
                    else a2[++n2] = a[i];
                }
                sort(a1 + 1, a1 + n1 + 1, greater<int>());
                sort(a2 + 1, a2 + n2 + 1, greater<int>());
                for (int i = 1; i <= n1; i++) suma1[i] = suma1[i - 1] + a1[i];
                for (int i = 1; i <= n2; i++) suma2[i] = suma2[i - 1] + a2[i];
                for (int i = 0; i <= n1 && i <= m; i++) {
                    int j = min_(n2, (m - i) / 2);
                    sum_ = max_(sum_, suma1[i] + suma2[j]);
                }
                if (sum == sum_) ans++;
            } writeln(ans);
        } else if ((c >= 7 && c <= 9) || (c >= 14 && c <= 15)) {
            // m = 2
            ll ans = 2;
            sort(a + 1, a + n + 1, greater<int>());
            if (n > 1) {
                for (int i = 1; i <= n; i++) {
                    int mx = (i > 1 ? a[1] : a[2]);
                    if (2 * a[i] > mx) ans += (a[i] >= mx);
                    else ans++;
                }
            }
            if (n > 2) {
                for (int i = 1; i <= n; i++) {
                    for (int j = i + 1; j <= n; j++) {
                        if (i == 1 && j == 2) {
                            for (int k = 3; k <= n; k++) {
                                if (2 * a[j] > a[k]) {
                                    if (a[i] + a[j] >= a[k]) {
                                        ans = (ans + qpow(2, n - k)) % MOD;
                                    }
                                } else if (2 * a[i] > a[k]) {
                                    if (a[i] + a[j] >= a[k]) {
                                        ans = (ans + qpow(2, n - k)) % MOD;
                                    }
                                } else {
                                    ans = (ans + qpow(2, n - k)) % MOD;
                                }
                            }
                        } else if (i == 1 && j > 2) {
                            int k = 2;
                            if (2 * a[j] > a[k]) {
                                if (a[i] + a[j] >= a[k]) {
                                    ans = (ans + qpow(2, n - j)) % MOD;
                                }
                            } else if (2 * a[i] > a[k]) {
                                if (a[i] + a[j] >= a[k]) {
                                    ans = (ans + qpow(2, n - j)) % MOD;
                                }
                            } else {
                                ans = (ans + qpow(2, n - j)) % MOD;
                            }
                        } else if (i > 1) {
                            int k = 1;
                            if (2 * a[j] > a[k]) {
                                if (a[i] + a[j] >= a[k]) {
                                    ans = (ans + qpow(2, n - j)) % MOD;
                                }
                            } else if (2 * a[i] > a[k]) {
                                if (a[i] + a[j] >= a[k]) {
                                    ans = (ans + qpow(2, n - j)) % MOD;
                                }
                            } else {
                                ans = (ans + qpow(2, n - j)) % MOD;
                            }
                        }
                    }
                }
            } writeln(ans);
        }
    }

    return fl();
}
