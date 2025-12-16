#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
struct sb {long long x, y;} a[N];
bool cmp(sb l, sb r) {return l.x < r.x;}
long long n, m, ans, sum = 1e18;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        sum = min(sum, a[i].x + a[i].y);
    }
    sort(a + 1, a + 1 + n, cmp);
    long long res = 0;
    ans = m / sum * 2;
    for(int i = 1; i <= n; i++) {
        res += a[i].x;
        if(m >= res) ans = max(ans, (m - res) / sum * 2 + i);
        else break;
    }
    cout << ans << "\n";
    return 0;
}