// tree
#include <cstdio>
#include <cstring>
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

#define N 8005
int t, n, m, hd[N], vl[N << 1], nx[N << 1], cnt_edge = 1;
void add_edge(int u, int v) {
    vl[++cnt_edge] = v;
    nx[cnt_edge] = hd[u];
    hd[u] = cnt_edge;
}
int col[N];
int ans = 0;
int num[N];
int mex_() {
    for (int i = 0; i <= n; i++) if (!num[i]) return i;
    return n + 1;
}
void getans(int u, int f, int d) {
    for (int i = hd[u]; i; i = nx[i]) {
        int v = vl[i];
        if (v == f) continue;
        getans(v, u, d);
    } num[col[u]] += d;
}
int getans_(int u, int f) {
    int sum = 0;
    for (int i = hd[u]; i; i = nx[i]) {
        int v = vl[i];
        if (v == f) continue;
        sum += getans_(v, u);
    }
    getans(u, f, 1);
    sum += mex_();
    getans(u, f, -1);
    return sum;
}
void dfs(int pos) {
    if (pos == n + 1) {
        int res = getans_(1, 0);
        if (ans < res) {
            ans = res;
        }
        return;
    }
    for (int i = 0; i < n; i++) {
        col[pos] = i; dfs(pos + 1);
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    t = read<int>(); while (t--) {
        n = read<int>(); m = read<int>();
        memset(hd, 0, sizeof(int) * (n + 1)); cnt_edge = 1;
        for (int i = 2; i <= n; i++) {
            int x = read<int>();
            add_edge(x, i);
        }
        ans = 0; dfs(1);
        writeln(ans);
    }

    return fl();
}
