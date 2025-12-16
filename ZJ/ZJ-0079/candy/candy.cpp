#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for(int i = 1; i <= r; i++)
#define Rep(i, l, r) for(int i = l; i <= r; i++)
#define lep(i, r) for(int i = r; i; i--)
#define Lep(i, l, r) for(int i = r; i >= l; i--)
using namespace std;
const int N = 1e5 + 5;
int n, m, minn = 1e10;
struct node {
    int x, y;
} a[N];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    rep(i, n) cin >> a[i].x >> a[i].y, minn = min(minn, a[i].x + a[i].y);

// cerr<< minn<<'\n';

    stable_sort(a + 1, a + n + 1, [](node x, node y) {
        return x.x == y.x ? x.y < y.y : x.x < y.x;
    });

// rep(i, 100) cerr << i << ":"<<a[i].x << " " << a[i].y << "\n";

    int ans = 0, nxt = 1e10;
    for(int i = 1; i <= n; i += 2) {
        // cerr << "i" << i << '\n';
        if(i == n) {
            nxt = min(nxt, a[i].x);
            break;
        }
        if(a[i].x + a[i + 1].x < minn) {
            if(m < a[i].x + a[i + 1].x) {
                nxt = min(nxt, a[i].x);
                break;
            }
            ans += 2, m -= a[i].x + a[i + 1].x;// cerr<<"add1\n";
            nxt = min({nxt, a[i].y, a[i + 1].y});
            nxt = min(nxt, minn - a[i + 1].x);
        }
        else {
            ans += m / minn * 2;
            nxt = min(nxt, a[i].x);
            m = m % minn;//cerr<<"add2\n";
            break;
        }  
    }
    // cerr<<nxt<<' '<<ans<<' '<< m<<'\n';
    ans += m / minn * 2, m = m % minn;
    if(m >= nxt) ans++;//  cerr<<"add3\n";
    cout << ans;
    return 0;
}