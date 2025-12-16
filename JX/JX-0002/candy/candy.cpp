#include <bits/stdc++.h>
#define lowbit(x) ((x) & - (x))
#define ull unsigned long long
#define pii pair<int, int>
#define int long long
#define pb push_back
#define fir first
#define sec second
using namespace std;

template<typename T> inline void write(T x, int f = -1) {
    if (x < 0) putchar('-'), x = -x;
    static short Stack[50], top(0);
    do Stack[++ top] = x % 10, x /= 10; while (x);
    while (top) putchar(Stack[top --] | 48);
    if (~ f) putchar(f ? '\n' : ' ');
}

const int N = 1e5 + 5;
int n, m, cnt, ans, x[N], y[N], pre[N];
vector<int> vec;
pii a[N];

int calc(int x) {
    int v = x / a[1].fir, l = 1, r = n;
    while (l < r) {
        int mid = (l + r + 1) >> 1;
        if (x / a[mid].fir == v) l = mid;
        else r = mid - 1;
    }
    return v * 2 + (x % a[l].fir >= a[l].sec);
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%lld %lld", &n, &m);
    for (int i = 1; i <= n; i ++) {
        scanf("%lld %lld", &x[i], &y[i]);
        if (x[i] < y[i]) vec.pb(x[i]), swap(x[i], y[i]);
        a[i].fir = x[i] + y[i], a[i].sec = x[i];
    }

    sort(a + 1, a + 1 + n);
    sort(vec.begin(), vec.end());

    for (int i = 1; i <= n; i ++)
        pre[i] = i > 1 ? min(pre[i - 1], a[i].sec) : a[i].sec;

    ans = calc(m);
    for (int i : vec) m -= i, ans = max(ans, (++ cnt) + calc(m));

    write(ans, 1);


    return 0;
}
