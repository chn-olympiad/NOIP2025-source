#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int, int>
#define fir first
#define sec second

const int N = 1e5 + 5, inf = 1e18;
int n, m, ans, mn = inf, pos, idx;
struct element { int x, y, id; } e[N], seq[N];
multiset<int> mst;

void solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) {
        cin >> e[i].x >> e[i].y, e[i].id = i;
        if(mn > e[i].x + e[i].y) {
            mn = e[i].x + e[i].y, pos = i;
        }
    }
    mst.insert(e[pos].x);
    for(int i = 1; i <= n; i ++) {
        if(i == pos) { continue; }
        seq[++ idx] = e[i], mst.insert(e[i].x);
    }
    sort(seq + 1, seq + 1 + idx, [](const element &x, const element &y) {
        return (x.x != y.x ? x.x < y.x : x.y < y.y);
    });
    ans = (int)(m / (e[pos].x + e[pos].y)) * 2;
    ans += (m % (e[pos].x + e[pos].y) >= *mst.begin());
    for(int i = 1; i <= idx; i ++) {
        int res = 0;
        m -= seq[i].x;
        mst.erase(mst.find(seq[i].x)), mst.insert(seq[i].y);
        res += (int)(m / (e[pos].x + e[pos].y)) * 2 + i;
        res += (m % (e[pos].x + e[pos].y) >= *mst.begin());
        ans = max(ans, res);
    }
    cout << ans << endl;
}
void init() {

}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cas = 1; // cin >> cas;
    for(; cas --; ) { init(), solve(); }
    return 0;
}

// Good Luck, Pretharp!
// 强梁既出，罔有不韪。
// 斩杀凶咎，枭截不详！
