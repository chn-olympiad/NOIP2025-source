#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
typedef pair<int, int> PP;
typedef double db;
const int N = 1e5 + 5;
const int mod = 1e9 + 7;
int n, m;
PP a[N];
bool cmp1(PP wasd, PP dsaw) {
    return wasd.x + wasd.y < dsaw.x + dsaw.y;
}
bool cmp2(PP wasd, PP dsaw) {
    return wasd.x < dsaw.x;
}
//bye OI
//hope my brute force wins
//ID:docxjun
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    // freopen("candy/candy7.in", "r", stdin);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) {
        int wasd, dsaw; scanf("%lld%lld", &wasd, &dsaw);
        a[i] = {wasd, dsaw};
    }
    sort(a + 1, a + n + 1, cmp1);
    int ans = (m / (a[1].x + a[1].y)) * 2ll;
    int base = (a[1].x + a[1].y);
    m %= (a[1].x + a[1].y);
    int now = m;
    sort(a + 1, a + n + 1, cmp2);
    for(int i = 1; i <= n; i ++) {
        if(now >= a[i].x) now -= a[i].x, ans ++;
        else if(i < n && a[i].x + a[i + 1].x < base) {
            ans -= 2, now += base;
            if(now >= a[i].x) now -= a[i].x, ans ++;
        } 
    }
    cout << ans << endl;
    return 0;
}