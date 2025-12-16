#include <bits/stdc++.h>
using namespace std;
template <typename T> void read(T &x) {
    x = 0; bool ff = 0; char ch = getchar();
    while(ch < '0' || ch > '9') ff |= (ch == '-'), ch = getchar();
    while(ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + ch - 48, ch = getchar();
    x = ff ? -x : x;
}
template <typename T, typename ...T1> void read(T &x, T1 &...x1) {
    read(x); read(x1...);
}
typedef long long ll;
const int maxn = 1e5 + 5;
int n;
ll m, a[maxn];
void Solve() {
    read(n, m);
    ll tmp = 0x3f3f3f3f3f;
    for(int i = 1; i <= n; i ++) {
        ll x, y;
        read(x, y);
        a[i] = x;
        if(x + y < tmp) {
            tmp = x + y;
        }
    }
    //cout << tmp << " " << xx << " " << yy << endl;
    sort(a + 1, a + n + 1);
    //for(int i = 1; i <= 100; i ++) cout << c[i].a << " " << c[i].b << endl;
    ll ans = 0;
    ll sum = 0;
    for(int i = 0; i <= n; i ++) {
        sum += a[i];
        if(sum > m) break;
        ll tt = i * 1LL + (m - sum) / tmp * 2;
        ans = max(ans, tt);
    }
    printf("%lld\n", ans);
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    Solve();
    return 0;
}
