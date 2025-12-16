#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 3e5 + 5;
typedef pair <int, int> Pii;
int n, m, res, lef, mxAns;
struct Node {int x, y, id;} a[N];
inline bool operator < (Node s, Node t) {
    return (s.x + s.y == t.x + t.y ? (s.x == t.x ? (s.y == t.y ? s.id < t.id : s.y < t.y) : s.x < t.x) : s.x + s.y < t.x + t.y);
}
inline bool cmp(Node s, Node t) {
    return (s.x == t.x ? s.id < t.id : s.x < t.x);
}
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0); cin >> n >> m;
    for(int i = 1; i <= n; ++ i) cin >> a[i].x >> a[i].y, a[i].id = i;
    sort(a + 1, a + 1 + n); res = m / (a[1].x + a[1].y); res *= 2;
    if(n == 1) {cout << res; return 0;} lef = m % (a[1].x + a[1].y), mxAns = res;
    int tap = a[1].x + a[1].y; sort(a + 1, a + 1 + n, cmp);
    for(int i = 1; i <= n; ++ i) {
        int w = a[i].x;
        if(lef >= w) {lef -= w, ++ res, mxAns = max(mxAns, res); continue;}
        int ou = (w - lef - 1) / tap + 1;
        res -= ou * 2, lef += ou * tap, lef -= w, ++ res;
        mxAns = max(mxAns, res);
    }
    cout << mxAns;
    return 0;
}
// Now I have no regrets!
// FLAMEs_ gaokao2026 rp++;
// All tragedy erased, I see only wonders!