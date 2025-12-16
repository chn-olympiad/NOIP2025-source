#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

inline int read() {
    int x = 0, m = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') m = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * m;
}

inline void write(int x) {
    if (x < 0) {
        putchar('-');
        write(-x);
        return;
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int N = 1e5 + 5;

int a[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n = read(), m = read(), Min = 1e18;
    for (int i = 1; i <= n; i++) {
        int x = read(), y = read();
        Min = min(Min, x + y);
        a[i] = x;
    }
    sort(a + 1, a + n + 1);
    int ans = m / Min * 2, sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += a[i];
        if (sum <= m) ans = max(ans, i + (m - sum) / Min * 2);
    }
    write(ans);
    putchar('\n');
}