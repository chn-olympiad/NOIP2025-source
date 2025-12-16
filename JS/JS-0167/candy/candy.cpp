#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = a; i <= b; i++)
#define debug(x) cout << #x << " = " << x << "\n"
#define nl "\n"

typedef long long ll;
const int N = 1e5 + 10;
ll n, m;

struct Candy{
    ll fi, se;
}c[N];

bool cmp1(Candy A, Candy B) {
    return A.fi + A.se < B.fi + B.se;
}
bool cmp2(Candy A, Candy B) {
    return A.fi  < B.fi ;
}
void Solve() {
    sort(c + 1, c + n + 1, cmp1);
    int s = c[1].fi + c[1].se;
    ll ans = m / s;
    m -= s * ans; ans += ans;
    sort(c + 1, c + n + 1, cmp2);
    // debug(s); debug(ans);debug(m);
    // for(int i = 1; i <= n; i++) {
    //     debug(c[i].fi);
    // }
    ll price = 0, getmore = 0, t = 0, giveup = 0;
    for(int i = 1; i <= n; i ++) {
        price += c[i].fi;
        if(price <= m) giveup = 0;
        else {
            giveup = (price - m)/s;
            if((price - m)%s) giveup ++;
        }
        t = i - giveup * 2;
        // debug(price);
        // debug(giveup);
        getmore = max(t, getmore);
    }
    cout  << ans + getmore;
}
void solve() {
    cin >> n >> m;
    rep(i ,1, n) {
        cin >> c[i].fi >> c[i].se;
    }
    Solve();
    return;
}
int main() {
    freopen("candy.in" , "r", stdin );
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}