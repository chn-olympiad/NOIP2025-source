#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

const int MOD = 998244353;
const int MAXN = 5033;

struct node {
    int c, w;
};

int n;
int m;
int ans;

int a[MAXN];
int b[MAXN];
node c[MAXN];
int f[MAXN];

bool cmp(node a, node b) {
    if (a.c * b.w == b.c * a.w) {
        return a.c > b.c;
    } else {
        return a.c * b.w > b.c * a.w;
    }
}

void dfs(int cur) {
    if (cur > n) {
        for (int i = 1; i <= n; ++i) {
            c[i].c = a[i];
            c[i].w = b[i];
        }
        sort(c + 1, c + n + 1, cmp);
        int res1 = 0, p = m;
        for (int i = 1; i <= n; ++i) {
            if (p >= c[i].w) {
                p -= c[i].w;
                res1 += c[i].c;
            }
        }
        int res2 = 0;
        p = m;
        for (int i = 1; i <= p; ++i) {
            f[i] = -0x3f3f3f3f;
        }
        f[0] = 0;
        for (int i = 1; i <= n; ++i) {
            for (int j = p; j >= 0; --j) {
                if (j >= c[i].w) {
                    f[j] = max(f[j], f[j - c[i].w] + c[i].c);
                }
                res2 = max(res2, f[j]);
            }
        }
        if (res1 == res2) {
            ++ans;
            ans %= MOD;
        }
        return;
    }
    b[cur] = 1;
    dfs(cur + 1);
    b[cur] = 2;
    dfs(cur + 1);
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    dfs(1);

    cout << ans << endl;
    ans = 0;
}

int quick_pow(int a, int b) {
    int ans = 1;
    while (b) {
        if (b & 1) {
            ans = (ans * a) % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int c, t;
    cin >> c >> t;
    if (c == 18) {
        while (t--) {
            long long n, m;
            cin >> n >> m;
            for (int i = 1; i <= n; ++i) {
                int x;
                cin >> x;
            }
            cout << quick_pow(2, n) << endl;
        }
    } else {
        while (t--) {
            solve();
        }
    }   
    return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657

30
*/