#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5+10;
int n, m, v[N << 1], idx;
struct node {int a, b;} a[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++)
        cin >> a[i].a >> a[i].b;
    sort(a + 1, a + n + 1, [](node u, node v){return u.a+u.b<v.a+v.b;});
    sort(a + 2, a + n + 1, [](node u, node v){return u.a < v.a;});
    int t = a[1].a + a[1].b;
    int ans = m / t * 2, cur = m/t*t, p = 0;
    if(cur + a[1].a <= m) ans += 1, cur += a[1].a, p = 1;
    int ct = ans, rem = 0;
    // cerr << ans << '\n';
    for(int i = 2; i <= n; i ++) {
        if(cur + a[i].a <= m) ans ++, cur += a[i].a;
        else if(ct) {
            if(p == 1 && cur - a[1].a + a[i].a < cur) {
                cur = cur - a[1].a + a[i].a;
                p = 0;
                ct --;
            } else if(cur - a[1].b + a[i].a < cur) {
                cur = cur - a[1].b + a[i].a;
                p = 1; 
                ct --;
            } else if(ct >= 2) {
                if(rem && rem + a[i].a < t) {
                    cur = cur - t + rem + a[i].a;
                    rem = 0;
                    ct -= 2;
                } else if(!rem) rem += a[i].a;
            }
        }
    }
    // cerr << cur;
    cout << ans;
}