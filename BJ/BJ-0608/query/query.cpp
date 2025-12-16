// query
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

#define N 50005
#define M 1050
#define ll long long
#define ull unsigned long long
#define NINF 0xc0c0c0c0c0c0c0c0LL
int n, Q, a[N];
ll suma[N];
#define ls (pos << 1)
#define rs (pos << 1 | 1)
ll tr[N << 2], tag[N << 2];
void pushup(int pos) {tr[pos] = max_(tr[ls], tr[rs]);}
void addtag(int pos, ll d) {tr[pos] = max_(tr[pos], d); tag[pos] = max_(tag[pos], d);}
void pushdown(int pos) {addtag(ls, tag[pos]); addtag(rs, tag[pos]); tag[pos] = NINF;}
void clear_(int pos, int l, int r) {
    tr[pos] = tag[pos] = NINF;
    if (l == r) return;
    int mid = (l + r) >> 1;
    clear_(ls, l, mid); clear_(rs, mid + 1, r);
    pushup(pos);
}
void update_(int pos, int l, int r, int x, int y, ll d) {
    if (x <= l && r <= y) return addtag(pos, d);
    int mid = (l + r) >> 1; pushdown(pos);
    if (mid >= x) update_(ls, l, mid, x, y, d);
    if (mid < y)  update_(rs, mid + 1, r, x, y, d);
    pushup(pos);
}
ll query_(int pos, int l, int r, int x) {
    if (l == r) return tr[pos];
    int mid = (l + r) >> 1; pushdown(pos);
    if (mid >= x) return query_(ls, l, mid, x);
    return query_(rs, mid + 1, r, x);
}
#undef ls
#undef rs
int q[N], l = 1, r = 0;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    n = read<int>(); for (int i = 1; i <= n; i++) suma[i] = suma[i - 1] + (a[i] = read<int>());
    Q = read<int>(); int Q1 = Q; while (Q--) {
        int L, R; L = read<int>(); R = read<int>();
        ull ans = 0;
        //if ((ll)n * n * Q1 <= 300000000) {
            // O(n^2 * q)
            for (int i = 1; i <= n; i++) {
                ll mx = NINF; l = 1, r = 0;
                for (int j = i - R; j < i - L; j++) {
                    if (j < 0) continue;
                    while (l <= r && suma[q[r]] >= suma[j]) r--;
                    q[++r] = j;
                }
                for (int j = i; j <= n && j <= i + R - 1; j++) {
                    while (l <= r && q[l] < j - R) l++;
                    if (j - L < i && j - L >= 0) {
                        while (l <= r && suma[q[r]] >= suma[j - L]) r--;
                        q[++r] = j - L;
                    }
                    if (l <= r) mx = max_(mx, suma[j] - suma[q[l]]);
                }
                #ifdef DEBUG
                write(mx, " \n"[i == n]);
                #endif // DEBUG
                ans ^= (ull)mx * i;
            }
        /*} else {
            // O(nq * max(R-L) * logn)
            clear_(1, 1, n);
            for (int i = 1; i <= n; i++) {
                for (int j = i + L - 1; j <= i + R - 1 && j <= n; j++) {
                    update_(1, 1, n, i, j, suma[j] - suma[i - 1]);
                }
            }
            for (int i = 1; i <= n; i++) {
                ans ^= (ull)(query_(1, 1, n, i)) * i;
            }
        }*/
        writeln(ans);
    }

    return fl();
}
