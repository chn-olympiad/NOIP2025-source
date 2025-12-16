#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = a; i <= b; i++)
#define debug(x) cout << #x << " = " << x << "\n"
#define nl "\n"

typedef long long ll;
const int N = 1e5 + 10;
const int INF = 2e9;
const long long INFL = 0x3f3f3f3f3f3f3f3f;
ll n, m;

struct Candy{
    int fi, se;
}c[N];
void solve1() {
    ll ans = 0;
    bool pos = 1;
    while(m >= 0) {
        if(pos == 1) { m -= c[1].fi; ans ++; }
        else { m -= c[1].se; ans ++;  }
        pos = !pos;
        cout << m << " ";
    }
    cout << ans - 1;
}
void SolveA() {
    int mi = INF;
    rep(i, 1, n)
        if(c[i].fi < mi) 
            mi = c[i].fi;
    cout << m / mi ;
    return;
}
bool cmpB1(Candy A, Candy B) {
    return A.fi + A.se < B.fi + B.se;
}
bool cmpB2(Candy A, Candy B) {
    return A.fi  < B.fi ;
}
void SolveB() {
    sort(c + 1, c + n + 1, cmpB1);
    int s = c[1].fi + c[1].se;
    ll ans = m / s;
    m -= s * ans; ans += ans;
    sort(c + 1, c + n + 1, cmpB2);
    debug(s); debug(ans);debug(m);
    for(int i = 1; i <= n; i++) {
        debug(c[i].fi);
    }
    ll price = 0, getmore = 0, t = 0, giveup = 0;
    for(int i = 1; i <= n; i ++) {
        price += c[i].fi;
        if(price <= m) giveup = 0;
        else {
            giveup = (price - m)/s;
            if((price - m)%s) giveup ++;
        }
        
        t = i - giveup * 2;
        debug(price);
        debug(giveup);
        getmore = max(t, getmore);
    }
    cout  << ans + getmore;
}
void solve() {
    cin >> n >> m;
    bool flagA = 1, flagB = 1;
    rep(i ,1, n) {
        cin >> c[i].fi >> c[i].se;
        if(c[i].fi!=c[i].se) flagA = 0;
        if(c[i].fi < c[i].se) flagB = 0;
    }
    if(n == 1) solve1();
    else if(flagA) SolveA();
    else if(flagB) SolveB();
    else SolveB();
    return;
}
int main() {
    freopen("query.in" , "r", stdin );
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}