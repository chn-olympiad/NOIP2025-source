#include <bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked
template<typename T> void read(T &x) {
    x = 0; int f = 1; char c = gc();
    while (!isdigit(c)) {if (c == '-') f = -1; c = gc();}
    while (isdigit(c)) {x = (x << 3) + (x << 1) + c - '0', c = gc();}
    x *= f;
}
template<typename T, typename ... Args> void read(T &x, Args &...args) {read(x); read(args...);}
#define rep(i, s, t) for (int i = (s); i <= (t); i++)
#define per(i, s, t) for (int i = (s); i >= (t); i--)
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>

const int N = 5e4 + 5;
ll n, q, a[N], sum[N];
void pd() {
    read(n);
    rep(i, 1, n) read(a[i]);
    rep(i, 1, n) sum[i] = sum[i - 1] + a[i];
    read(q);
    while (q--) {
        ull ans = 0;
        int l, r;
        read(l, r);
        rep(i, 1, n) {
            ll cnt = -0x3f3f3f3f3f3f3f3fll;
            rep(len, l, r) {
                rep(j, max(1, i - len + 1), i) {
                    int k = j + len - 1; if (k > n) break;
                    // cout << j << ' ' << k << ' ' << sum[k] - sum[j - 1] << '\n';
                    cnt = max(cnt, sum[k] - sum[j - 1]);
                }
            }
            ans ^= cnt * i;
        }
        printf("%llu\n", ans);
    }
    return;
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // int _, __; read(__, _); while (_--)
    pd();
    return 0;
}