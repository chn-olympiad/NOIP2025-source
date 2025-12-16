#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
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
const ll N = 2e5 + 9, INF = 1e18;
ll n, m, X[N], Y[N], m2 = INF, ans;
bool Med;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cerr << fabs(&Med - &Mbe) / 1048576.0 << "MB\n";
    n = read(), m = read();
    rep(i, 1, n) {
        X[i] = read(), Y[i] = read();
        m2 = min(m2, X[i] + Y[i]);
    }
    sort(X + 1, X + n + 1);
    ll sum = 0; ans = m / m2 * 2;
    rep(i, 1, n) {
        sum += X[i];
        if(sum > m) break;
        ans = max(ans, i + (m - sum) / m2 * 2);
    }
    write(ans), putchar('\n');
    cerr << "\n" << clock() * 1.0 / CLOCKS_PER_SEC * 1000 << "ms\n";
    return 0;
}

/*
g++ -std=c++14 -O2 -fsanitize=undefined,address -Wall -Wextra candy.cpp -o candy && ./candy
g++ -std=c++14 -O2 -Wall -Wextra candy.cpp -o candy && ./candy
*/