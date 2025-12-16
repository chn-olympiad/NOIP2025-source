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

const int N = 1e5 + 5;
ll n, m, b[N];
struct node {
    ll x, y;
} a[N];
bool cmp(const node &x, const node &y) {return x.x + x.y < y.x + y.y;}
bool cmp2(const node &x, const node &y) {return x.x < y.x;}
void pd() {
    read(n, m);
    rep(i, 1, n) read(a[i].x, a[i].y);
    sort(a + 1, a + n + 1, cmp);
    ll ans = m / (a[1].x + a[1].y) * 2, cnt = m / (a[1].x + a[1].y), pri = a[1].x + a[1].y, realans = ans;
    m = m % (a[1].x + a[1].y);
    sort(a + 1, a + n + 1, cmp2);
    a[n + 1] = {0x3f3f3f3f3f3f3f3fll, 0x3f3f3f3f3f3f3f3fll};
    // cout << m << ' ' << ans << ' ' << pri << '\n';
    for (int i = 2; i <= n + 1; i += 2) {
        // cout << m << ' ' << a[i - 1].x << ' ' << a[i].x << ' ' << ans << '\n';
        int tmp = a[i].x + a[i - 1].x;
        if (tmp <= m) {
            m -= tmp;
            ans += 2;
            realans = max(realans, ans);
            continue;
        }
        if (cnt && tmp < pri) {
            if (a[i - 1].x <= m) {
                realans = max(realans, ans + 1);
            }
            m += pri - tmp;
            cnt--;
            continue;
        }
        if (a[i - 1].x <= m) {
            m -= a[i - 1].x;
            ans++;
            realans = max(realans, ans);
            break;
        }
        break;
    }
    printf("%lld\n", realans);
    return;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    // int _, __; read(__, _); while (_--)
    pd();
    return 0;
}