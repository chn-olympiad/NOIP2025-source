#include <bits/stdc++.h>
#define int long long

using namespace std;

typedef long long ll;

inline int read() {
    int x = 0, w = 1; char c = getchar();
    while (!isdigit(c)) { if (c == '-') w = -w; c = getchar(); }
    while (isdigit(c)) { x = (x << 3) + (x << 1) + c - 48; c = getchar(); }
    return x * w;
}

inline void write(int x) {
    if (x < 0) x = -x, putchar('-');
    if (x > 9) write(x / 10);
    putchar(x % 10 + 48);
}

int c;
int t;
int n;
int m;
int a[50005];
struct node {
    int val, w, id;
} aw[50005];
ll x[50005];
ll y[50005];
int cnt1;
int cnt2;
int ans;

bool cmp(node x, node y) {
    if (x.val * y.w != y.val * x.w)
        return x.val * y.w > y.val * x.w;
    if (x.val != y.val)
        return x.val > y.val;
    return x.id < y.id;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    c = read(), t = read();

    while (t--) {
        int n = read(), m = read();
        for (int i = 0; i < n; i++)
            a[i] = read();
        for (int W = 0; W < (1 << n); W++) {
            cnt1 = cnt2 = 0;
            for (int i = 0; i < n; i++) {
                aw[i].val = a[i];
                aw[i].w = ((W >> i) & 1) + 1;
                aw[i].id = i;
                if ((W >> i) & 1) {
                    x[++cnt1] = -a[i];//wi==2
                } else {
                    y[++cnt2] = -a[i];
                }
            }

            sort(aw, aw + n, cmp);
            sort(x+1, x+cnt1+1);
            sort(y+1, y+cnt2+1);

            ll s = m, r = 0;
            for(int i = 0; i < n; i++) {
                if (s >= aw[i].w) {
                    s -= aw[i].w;
                    r += aw[i].val;
                }
                if (!s)
                    break;
            }

            for (int i = 1; i <= cnt1; i++)
                x[i] += x[i - 1];
            for (int i = 1; i <= cnt2; i++)
                y[i] += y[i - 1];
            ll r2 = max(-y[min(cnt2, m)]-x[min(cnt1, (m - min(cnt2, m))>>1)], -x[min(m / 2, cnt1)]-y[min(cnt2, m-(min(m / 2, cnt1)<<1))]);
            for (int i = 1; i < min(m, cnt2); i++)
                r2 = max(r2, -y[i]-x[min(cnt1, (m - i)>>1)]);
            ans += r == r2;
            if (ans == 998244353)
                ans = 0;
        }
        write(ans);
        puts("");
        ans = 0;
    }


    return 0;
}
//我喜欢李洽昕
//我要扑到李洽昕姐姐的怀里
