#include <bits/stdc++.h>
using namespace std;
namespace FastIO {
constexpr int SIZE = 1 << 20;
char in[SIZE], *p1 = in, *p2 = in, out[SIZE], *p3 = out;
#define getchar() (p1 == p2 && (p2 = (p1 = in) + fread(in, 1, SIZE, stdin), p1 == p2) ? EOF : *p1++)
#define flush() (fwrite(out, 1, p3 - out, stdout))
#define putchar(ch) (p3 == out + SIZE && (flush(), p3 = out), *p3++ = (ch))
class Flush {
  public:
    ~Flush() { flush(); }
} _;
template <typename T>
inline void read(T &x) {
    x = 0;
    char ch = getchar();
    while (!isdigit(ch))
        ch = getchar();
    while (isdigit(ch))
        x = (x << 3) + (x << 1) + (ch ^ 48), ch = getchar();
}

template <typename T>
inline void write(T x) {
    if (x < 0)
        putchar('-'), x = -x;
    static short stk[105], top = 0;
    do
        stk[++top] = x % 10, x /= 10;
    while (x);
    while (top)
        putchar(stk[top--] | 48);
}

inline void write(char ch) { putchar(ch); }
inline void write(const char *s) {
    while (*s) {
        putchar(*s++);
    }
}
} // namespace FastIO
using FastIO::read;
using FastIO::write;

using ll = long long;

constexpr int N = 1e5 + 5;

int n;
ll m;

struct Node {
    int v[2];
    int id;
} a[N];

struct PQNODE {
    ll v;
    int id;
    bool type;
    PQNODE(ll _v, int _id, bool _type) : v(_v), id(_id), type(_type) {}
    bool operator<(const PQNODE &rhs) const {
        return v < rhs.v || (v == rhs.v && (a[id].v[!type] < a[rhs.id].v[!rhs.type]));
    };
};

set<PQNODE> st;

struct TNODE {
    int id;
    ll v;
    TNODE(int _id = 0, ll _v = 0) : id(_id), v(_v) {}
    bool operator<(const TNODE &rhs) const {
        return v < rhs.v;
    }
};
set<TNODE> s;

int main() {
#ifdef CLOCK
    auto start = chrono::high_resolution_clock::now();
#endif
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n), read(m);

    ll ANS = 0;
    ll mins = 2e18;
    vector<int> tmp;
    for (int i = 1; i <= n; i++) {
        read(a[i].v[0]), read(a[i].v[1]), a[i].id = i, st.emplace(a[i].v[0], i, 0);
        if (a[i].v[0] + a[i].v[1] < mins) {
            tmp.clear();
            mins = a[i].v[0] + a[i].v[1];
            tmp.push_back(i);
        } else if (a[i].v[0] + a[i].v[1] == mins)
            tmp.push_back(i);
    }

    for (int x : tmp)
        s.emplace(x, a[x].v[0]);

    ll ans = 0;
    while (m > 0) {
        auto [v, id, type] = *st.begin();
        if (m < v) continue;

        auto b = s.begin();
        ll res = ans, sum = a[b->id].v[0] + a[b->id].v[1];
        res += ((m / sum) * 2LL);
        ll t = m - ((m / sum) * sum);
        if (t > b->v) res++, t -= b->v;
        for (auto it = st.begin(); it != st.end(); it++)
            if (t > (*it).v)
                res++, t -= (*it).v;
            else
                break;
        ANS = max(ANS, res);

        if (type == 1) {
            m -= v, ans++;
            sum = a[id].v[0] + a[id].v[1];
            ans += ((m / sum) * 2LL), m -= (m / sum) * sum;
            if (m > a[id].v[0]) ans++, m -= a[id].v[0];
            ANS = max(ans, ANS);
            break;
        }

        st.erase(st.begin());
        auto fi = s.find(TNODE(id, v));
        if (fi->id == id && fi->v == v) s.erase(fi), s.insert(TNODE(id, a[id].v[!type]));
        ans++, m -= v;
        st.emplace(a[id].v[!type], id, !type);
    }

    write(ANS), write('\n');
#ifdef CLOCK
    cerr << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start).count() << " ms\n";
#endif
    return 0;
}