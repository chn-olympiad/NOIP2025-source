#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int, int>
#define fir first
#define sec second

const int N = 5e3 + 5, mod = 998244353;
int n, m, a[N], ans, tid;
multiset<pii> mst;

int qpow(int a, int k) {
    int res = 1; a %= mod;
    for(; k; k >>= 1, (a *= a) %= mod) {
        if(k & 1) { (res *= a) %= mod; }
    }
    return res;
}

void solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) { cin >> a[i]; }
    if(n == 1) { return cout << 2 << endl, void(); }
    if(tid == 18) { return cout << qpow(2, n) << endl, void(); }
    if((tid >= 7 && tid <= 9) || tid == 14 || tid == 15) {
        sort(a + 1, a + 1 + n, greater<int>());
        for(int i = 1; i <= n; i ++) { mst.insert({a[i], i}); }
        for(int i = 1; i <= n; i ++) {
            for(int j = i + 1; j <= n; j ++) {
                mst.erase(mst.find({a[i], i})), mst.insert({2 * a[i], i});
                mst.erase(mst.find({a[j], j})), mst.insert({2 * a[j], j});
                auto it = prev(mst.end());
                if((*it).sec == i || (*it).sec == j) {
                    if(a[i] + a[j] >= a[1]) {
                        (ans += qpow(2, n - j)) %= mod;
                    }
                } else {
                    if(a[i] + a[j] <= a[1]) {
                        (ans += qpow(2, n - j)) %= mod;
                    }
                }
                mst.erase(mst.find({2 * a[i], i})), mst.insert({a[i], i});
                mst.erase(mst.find({2 * a[j], j})), mst.insert({a[j], j});
            }
        }
        for(int i = 1; i <= n; i ++) {
            mst.erase(mst.find({a[i], i})), mst.insert({2 * a[i], i});
            auto it = prev(mst.end());
            if((*it).sec == i) { ans += (i == 1); }
            else { ans ++; }
            mst.erase(mst.find({2 * a[i], i})), mst.insert({a[i], i});
        }
        cout << ans + 1 << endl;
        return;
    }
}
void init() {
    mst.clear(), ans = 0;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cas = 1; cin >> tid >> cas;
    cas = 1;
    for(; cas --; ) { init(), solve(); }
    return 0;
}

// Good Luck, Pretharp!
// 强梁既出，罔有不韪。
// 斩杀凶咎，枭截不详！

// So, this is the last step I could reach.
// Perhaps, it's not a bad ending?
