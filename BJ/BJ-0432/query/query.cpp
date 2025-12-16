#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 3e3 + 5;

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

int n;
int a[MAXN];
ll S[MAXN];
struct node {
    ll val, id;
} t[MAXN];
ll M[MAXN][MAXN];
int fa[MAXN];
int q;

int find(int x) {
    return fa[x] == x ? x : fa[x] = find(fa[x]);
}

bool cmp(node x, node y) {
    return x.val > y.val;
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    n = read();

    for (int i = 1; i <= n; i++) {
        a[i] = read();
        S[i] = S[i - 1] + a[i];
    }

    for (int i = 1; i <= n; i++) {
        int cnt = 0;
        for (int j = 1; j <= n; j++)
            fa[j] = j;
        for (int j = 1; i + j - 1 <= n; j++)
            t[++cnt].val = S[i + j - 1] - S[j - 1], t[cnt].id = j;
        sort(t + 1, t + cnt + 1, cmp);
        for (int j = 1; j <= cnt; j++) {
            int val = t[j].val, l = t[j].id, r = t[j].id + i - 1;
            for (int k = r; k >= l;) {
                int t = find(k);
                if (t == k) {
                    M[i][k] = val;
                    fa[k] = find(k - 1);
                }
                k = find(k);
            }
        }
    }

    q = read();

    while (q--) {
        int L = read(), R = read();

        unsigned long long res = 0;

        for (int i = 1; i <= n; i++) {
            long long mx = -0x3f3f3f3f3f3f3f3f;
            for (int j = L; j <= R; j++)
                mx = max(mx, M[j][i]);
            res ^= mx * i;
        }

        cout << res << endl;
    }

    return 0;
}
//我喜欢李洽昕
//我要扑到李洽昕姐姐的怀里
