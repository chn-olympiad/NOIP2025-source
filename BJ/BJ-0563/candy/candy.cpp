//LMY bao you wo zheng jie bie gua!!!
#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define lop(i, x, y) for (int i = x; i >= y; i--)
#define sort stable_sort
#define int long long
using namespace std;
const int NR = 2e5 + 5;
const int INF = 2e18;
int n, m;
int x[NR], y[NR];
bool flag[NR];
struct Node{
    int x, y;
    bool operator<(Node y) const{
        return x < y.x;
    }
}a[NR];
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    int minn = INF;
    rep(i, 1, n){
        cin >> a[i].x >> a[i].y;
        minn = min(minn, a[i].x + a[i].y);
    }
    sort(a + 1, a + n + 1);
    int ans = m / minn * 2;
    int sum = 0;
    rep(i, 1, n){
        sum += a[i].x;
        if (m >= sum){
            int re = i + (m - sum) / minn * 2;
            ans = max(ans, re);
        }
    }
    cout << ans << endl;
    return 0;
}
