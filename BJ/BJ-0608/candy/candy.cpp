// candy
#include <cstdio>
#include <algorithm>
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

#define N 100005
#define ll long long
int n; ll m;
ll xx[N], yy[N], sumx[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    n = read<int>(); m = read<ll>();
    for (int i = 1; i <= n; i++) {
        xx[i] = read<ll>(); yy[i] = read<ll>() + xx[i];
    }
    ll mn = 0x3f3f3f3f3f3f3f3fLL;
    for (int i = 1; i <= n; i++) mn = min_(mn, yy[i]);
    ll ans = 0; sort(xx + 1, xx + n + 1);
    for (int i = 1; i <= n; i++) sumx[i] = sumx[i - 1] + xx[i];
    for (int i = 0; i <= n && sumx[i] <= m; i++) {
        ans = max_(ans, (ll)i + ((m - sumx[i]) / mn) * 2);
    } writeln(ans);

    return fl();
}
