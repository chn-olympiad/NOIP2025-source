#include <bits/stdc++.h>
#define int long long
#define ll long long
#define fi first
#define se second 
#define pb push_back 
#define mk make_pair 
#define pii pair<int, int>
#define db double 
#define Int __int128 
using namespace std;
const int MAXN = 1e6 + 5, INF = 1e18;

struct node {
    int x, y;
} a[MAXN];

int n, m, now, ans;
int x[MAXN], y[MAXN];

int check(int mid) {
    int res = m - y[1] * mid, Ans = mid * 2;
    for (int i = 1; i <= n; i ++)
        if (res >= x[i]) res -= x[i], Ans ++;
    return Ans;
}

int Solve() {
    int Ans = 0;
    for (int i = 1; i <= n; i ++){
        if (x[i] * 2 < y[1] && m >= x[i]) Ans ++, m -= x[i];
        else {
            now = i;
            break;
        }
    }
    int num = m / y[1];
    Ans += num * 2, m -= num * y[1];
    for (int i = now; i <= n; i ++){
        if (m >= x[i]){
            m -= x[i];
            Ans ++;
        }
    }
    return Ans;
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) cin >> a[i].x >> a[i].y;
    for (int i = 1; i <= n; i ++) x[i] = a[i].x, y[i] = a[i].x + a[i].y;
    sort(x + 1, x + n + 1), sort(y + 1, y + n + 1);
    int l = 0, r = m / y[1];
    while (l + 100 < r){
        int mid1 = (r - l + 1) / 3 + l;
        int mid2 = (r - l + 1) / 3 + mid1;
        if (check(mid1) > check(mid2)) r = mid2;
        else l = mid1;
    }
    for (int i = l; i <= r; i ++) ans = max(ans, check(i));
    ans = max(ans, Solve());
    printf("%lld\n", ans);
    return 0;
}