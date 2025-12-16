#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, Mod = 998244353;
int n, m, a[N], ans;
int jc[N + 1], ny[N + 1], pw2[N];
int to[N];// *2to

int ksm(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1)
            res = res * a % Mod;
        a = a * a % Mod;
        b >>= 1;
    }
    return res;
}
void init() {
    pw2[0] = 1;
    for (int i = 1; i <= N; i ++)
        pw2[i] = pw2[i - 1] * 2 % Mod;
    jc[0] = 1;
    for (int i = 1; i <= N; i ++)
        jc[i] = jc[i - 1] * i % Mod;
    ny[N] = ksm(jc[N], Mod - 2);
    for (int i = N - 1; i >= 0; i --)
        ny[i] = ny[i + 1] * (i + 1) % Mod;
}
int C(int a, int b) {
    if (b == 0)
        return 1;
    if (a < b || b < 0)
        return 0;
    return jc[a] * ny[a - b] % Mod * ny[b] % Mod;
}
void add(int &a, int b) {a = (a + b) % Mod;}
int suf(int a, int b) {return (a - b + Mod) % Mod;}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    init();
    int c, T;
    cin >> c >> T;
    while (T --) {
        ans = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)
            cin >> a[i], a[i] *= 2;
        sort(a + 1, a + n + 1);
        for (int i = 1, l, r; i <= n; i ++) {
            l = 1, r = n;
            while (l <= r) {
                int mid = l + r >> 1;
                if (a[mid] >= a[i] * 2)
                    r = mid - 1;
                else
                    l = mid + 1;
            }
            to[i] = r;
        }

        for (int i = 1; i <= n; i ++) {
            add(ans, suf(C(n - i, m - 2 - (n - to[i])), C(n - to[i], m - 2 - (n - i))));
            for (int j = 1; j < i; j ++) {
                int l = to[j] + 1, r = to[i];
                int tl = l, tr = r;
                while (tl <= tr) {
                    int mid = tl + tr >> 1;
                    if (a[mid] < a[i] + a[j])
                        tl = mid + 1;
                    else
                        tr = mid - 1;
                }
                l = tl;
                if (l > r)
                    continue;
                add(ans, jc[j - 1] * suf(C(n - i, m - 2 - (n - r)), C(n - i - (r - l + 1), m - 2 - (n - r) - (r - l + 1))) % Mod);
            }
        }
        cout << suf(pw2[n], ans) << '\n';
    }
    return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
*/
