#include <bits/stdc++.h>
using namespace std;

namespace IO {
    template<class T>
    T &read(T &x) {
        T f = 1;
        x = 0;
        char ch = getchar();
        for (; !isdigit(ch); ch = getchar()) if (!(ch ^ 45)) f = -1;
        for (;  isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
        x *= f;
        return x;
    }
    template<class T, class ...A>
    void read(T &x, A &...a) { read(x); read(a...); }
    template<class T>
    void write(T x) {
        if (x < 0) putchar(45), x = -x;
        if (x > 9) write(x / 10);
        putchar((x % 10) ^ 48);
    }
    void endl() { putchar('\n'); }
    void tab() { putchar('\t'); }
    void space() { putchar(' '); }
#define endl endl()
#define tab tab()
#define space space()
}
using namespace IO;

using ll = long long;

namespace Main {
    constexpr ll N = 1e5 + 5;
    ll n, m, ans;
    struct node {
        ll x, y, u;
        ll w() const { return (u & 1) ? y : x; }
        bool operator<(const node &o) const { return w() < o.w(); }
        bool operator>(const node &o) const { return w() > o.w(); }
    } s[N];
    ll z[N];
    priority_queue<node, vector<node>, greater<>> pq;
    void main() {
        read(n, m);
        for (int i = 1; i <= n; ++i) read(s[i].x, s[i].y), z[i] = s[i].x + s[i].y;
        sort(s + 1, s + n + 1, [&](const node &a, const node &b) {
            return a.x < b.x;
        });
        sort(z + 1, z + n + 1);
        {
            int i = 1;
            for (; i <= n && s[i].x <= z[1] / 2; ++i) ans++, m -= s[i].x, s[i].u = 1, pq.emplace(s[i]);//, cerr << s[i].x << '\n';
            for (; i <= n; ++i) pq.emplace(s[i]);
        }
        //cerr << z[1] << "\t" << m / z[1] * 2 << '\n';
        ans += m / z[1] * 2, m -= m / z[1] * z[1];
        ll a1 = ans;
        ans -= 2;
        m += z[1];
        while (!pq.empty()) {
            node e = pq.top(); pq.pop();
            if (e.w() > m) break;
            ans++;
            m -= e.w();
            e.u++;
            pq.emplace(e);
        }
        ans = max(ans, a1);
        write(ans), endl;
    }
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    Main::main();
    return 0;
}