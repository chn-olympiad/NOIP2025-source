#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
#define ll long long

const int N = 5010;
const int M = 998244353;
struct node {
    ll a, w, i;
} a[N], tmp[N];
ll f[N<<1] = {};
ll c, T, n, m;
ll ans = 0;

bool cmp(node x, node y) {
    ll xx = x.a;
    ll yy = y.a;
    if (x.w == 1) {
        xx *= 2;
    }
    if (y.w == 1) {
        yy *= 2;
    }
    if (xx == yy) {
        if (x.a == y.a) {
            return x.i < y.i;
        }
        return x.a > y.a;
    }
    return xx > yy;
}

ll mymax(ll x, ll y) {
    if (x > y) {
        return x;
    }
    return y;
}

void dfs(int k) {
    if (k > n) {
        memset(f, 0, sizeof(f));
        memcpy(tmp, a, sizeof(a));
        sort(tmp+1, tmp+1+n, cmp);
        for (int i=1;i<=n;i++) {
            for (int j=m;j-tmp[i].w>=0;j--) {
                f[j] = mymax(f[j], f[j-tmp[i].w] + tmp[i].a);
            }
        }
        ll val = f[m];
        ll cnt = 0;
        ll mp = m;
        for (int i=1;i<=n;i++) {
            if (tmp[i].w <= mp) {
                cnt += tmp[i].a;
                mp -= tmp[i].w;
            }
        }
        /*for (int i=1;i<=n;i++) {
            cout << tmp[i].a << ' ';
        }
        cout << ' ' << val << ' ' << cnt << '\n';*/
        if (val == cnt) {
            ans++;
        }
    }
    else {
        a[k].w = 2;
        dfs(k + 1);
        a[k].w = 1;
        dfs(k + 1);
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> c >> T;
    while (T--) {
        ans = 0;
        cin >> n >> m;
        for (int i=1;i<=n;i++) {
            cin >> a[i].a;
            a[i].i = i;
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
