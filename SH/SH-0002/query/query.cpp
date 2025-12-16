#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define rep(i, a, b) for(ll i = (a); i <= (b); ++i)
#define per(i, a, b) for(ll i = (a); i >= (b); --i)
template <class T>
using Ve = vector<T>;
#define pb push_back
#define ALL(v) (v).begin(), (v).end()
#define pii pair<ll, ll>
bool Mbe;
ll read() {
    ll x = 0, f = 1; char ch = getchar();
    while(!isdigit(ch)) {
        if(ch == '-') f = -f;
        ch = getchar();
    }
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = getchar();
    return x * f;
}
void write(ll x) {
    if(x < 0) putchar('-'), x = -x;
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
}
const ll N = 5e4 + 9, INF = 1e18;
ll n, a[N], q, L[N], R[N], C, len;
ll res[1049][N], tmp[N];
pii pt[N], seg[N];
ll qu[N], hd, tl, val[N];
void work(ll len) {
    hd = 1, tl = 0;
    rep(i, 1, n - len + 1) val[i] = a[i + len - 1] - a[i - 1];
    rep(i, 1, n) {
        while(hd <= tl && qu[hd] < i - len + 1) ++hd;
        if(i <= n - len + 1) {
            while(hd <= tl && val[qu[tl]] < val[i]) --tl;
        }
        qu[++tl] = i;
        tmp[i] = val[qu[hd]];
    }
}
void work(ll c, ll l, ll r) {
    seg[c] = {l, r};
    rep(i, 1, n) res[c][i] = -INF;
    rep(i, l, r) {
        work(i);
        rep(j, 1, n) res[c][j] = max(res[c][j], tmp[j]);
    }
}
bool Med;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cerr << fabs(&Med - &Mbe) / 1048576.0 << "MB\n";
    n = read();
    rep(i, 1, n) a[i] = read(), a[i] += a[i - 1];
    q = read();
    rep(i, 1, q) L[i] = read(), R[i] = read();
    rep(i, 1, q) pt[++len] = {L[i], 1}, pt[++len] = {R[i] + 1, -1};
    sort(pt + 1, pt + len + 1);
    ll s = 0;
    rep(i, 1, len) {
        s += pt[i].second;
        if(s > 0 && pt[i].first < pt[i + 1].first) ++C, work(C, pt[i].first, pt[i + 1].first - 1);
    }
    rep(i, 1, q) {
        rep(j, 1, n) tmp[j] = -INF;
        rep(j, 1, C) {
            if(L[i] <= seg[j].first && seg[j].first <= R[i]) {
                rep(k, 1, n) tmp[k] = max(tmp[k], res[j][k]);
            }
        }
        ull ans = 0;
        rep(j, 1, n) ans ^= ((ull)j * (ull) tmp[j]);
        // rep(j, 1, n) cout << tmp[j] << " ";
        // cout << endl;
        cout << ans << "\n";
    }
    cerr << "\n" << clock() * 1.0 / CLOCKS_PER_SEC * 1000 << "ms\n";
    return 0;
}

/*
g++ -std=c++14 -O2 -fsanitize=undefined,address -Wall -Wextra query.cpp -o query && ./query
g++ -std=c++14 -O2 -Wall -Wextra query.cpp -o query && ./query
*/