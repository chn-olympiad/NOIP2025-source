#include<bits/stdc++.h>
using namespace std;

#define rep(i, s, t) for(int i = s, rep##i = t; i <= rep##i; ++i)
#define per(i, t, s) for(int i = t, per##i = s; i >= per##i; --i)
#define gc getchar
#define pb push_back
#define fst first
#define scd second
typedef long long ll;

ll rd() {
    ll x = 0, f = 1;
    char ch = gc();
    while(ch < 48 || ch > 57) {if(ch == '-') f = 0; ch = gc();}
    while(ch > 47 && ch < 58) {x = (x << 3) + (x << 1) + (ch ^ 48); ch = gc();}
    return f ? x : -x;
}

constexpr int N = 100005;
int n; ll m;
struct Node {
    int x, y;
} a[N];

ll calc(ll d, int x, int y) {
    ll res = d / (x + y) * 2;
    d %= (x + y);
    if(d >= x) res++;
    return res;
}

void solve() {
    n = rd(), m = rd();
    rep(i, 1, n) a[i].x = rd(), a[i].y = rd();
    int p = 1;
    rep(i, 2, n) {
        if(a[i].x + a[i].y < a[p].x + a[p].y) p = i;
        else if(a[i].x + a[i].y == a[p].x + a[p].y && a[i].x > a[p].x) p = i;
    }
    vector<int> ax;
    rep(i, 1, n) {
        if(i == p) continue;
        ax.pb(a[i].x);
    }
    sort(ax.begin(), ax.end());
    ll ans = calc(m, a[p].x, a[p].y), S = 0, cnt = 0;
    for(auto o : ax) {
        S += o; cnt++;
        
        ans = max(ans, calc(m - S, a[p].x, a[p].y) + cnt);
    }

    printf("%lld\n", ans);
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    solve();
    return 0;
}