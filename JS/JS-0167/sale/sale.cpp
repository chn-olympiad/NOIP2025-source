#include <bits/stdc++.h>
using namespace std;

#define rep(i, a, b) for(int i = a; i <= b; i++)
#define debug(x) cout << #x << " = " << x << "\n"
#define flg() cout << "\n"
#define nl "\n"

typedef long long ll;
typedef unsigned long long ull;
const int N = 1e4 + 10;
const int INF = 0x3f3f3f3f;
const int mod = 998244353;

struct Candy{
    ll a, w; 
    int id;
}c[N];
ll n, m;
void outarr(Candy a[], int st, int ed) {
    rep(i, st, ed) {
         debug(a[i].a);
    }
    rep(i, st, ed) {
        debug(a[i].w);
    }
    rep(i, st, ed) {
        debug(a[i].id);
    }
}
void init() {
    rep(i, 1, n) c[i].a = c[i].id = c[i].w = 0;
}
bool cmp(Candy x, Candy y) {
    if(x.a * y.w == y.a * x.w) {
        if(x.a == y.a) return x.id < y.id;
        return x.a > y.a;
    }
    return x.a * y.w > y.a * x.w;
}
void getacw(int p) {
    for(int i = 0; i < n; i++) {
        if(( (p >> i) & 1) == 1) {c[i + 1].w = 1;}
        else {c[i + 1].w = 2;}
    }
}

ll cal(ll mn) {
    ll ans = 0;
    rep(i, 1, n) {
        if(mn == 0) break;
        if(mn >= c[i].w) {
            mn -= c[i].w;
            ans += c[i].a;
        }
    }
    return ans;
}

ll ma(ll mn ){
    int lm = pow(2, n) - 1, p = 0; 
    ll ans = 0, t , mnn = mn;
    while(p <= lm) {
        t = 0;
        mnn = mn;
        for(int i = 0; i < n; i++) {
            if( ((p >> i) & 1) == 1) {
                if(mnn >= c[i+1].w) {
                    mnn -= c[i+1].w; t += c[i+1].a;
                }
            }
        }
        ans = max(ans, t);
        p ++;
    }
    return ans;
}

void solve10() {
    int cnt = 0;
    rep(i, 1, n) { cin >> c[i].a; c[i].id = i; }
    int lm = pow(2, n) - 1, chck = 0;
    while(chck <= lm) {
        // debug(chck);
        getacw(chck);
        sort(c + 1, c + n + 1, cmp);
        // outarr(c, 1, n);
        ll temp = cal(m), maa = ma(m); 
        // debug(temp); debug(maa);
        if(temp == maa) { cnt ++; }
        if(maa == 0) cnt --;
        chck ++;
        // flg(); flg();
    }
    cout << cnt << nl;
    return;
}

void solve() {
    int c, t;
    cin >> c >> t;
    while(t--) {
        init();
        cin >> n >> m;
        if(n <= 10) solve10();
        else solve10();
    }
    return;
}

int main() {
    freopen("sale.in" , "r", stdin );
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}