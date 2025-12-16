#include <bits/stdc++.h>
#define IO(x) freopen(x ".in", "r", stdin), freopen(x ".out", "w", stdout)
#define FIO(x) freopen(x ".in", "r", stdin)
#define int long long

using namespace std;

int read() {
    int res = 0, f = 1;
    char c;
    while ((c = getchar()) < '0' || c > '9') { if (c == '-') { f = -1; } }
    while (c >= '0' && c <= '9') {
        res = (res << 3) + (res << 1) + (c ^ 48);
        c = getchar();
    }
    return res * f;
}
void write(int x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) { write(x / 10); }
    putchar(x % 10 + '0');
}
void _write(int x) { write(x), putchar(' '); }

const int N = 1e5 + 7;
int n, m;
struct Candy {
    int cost1, cost2;
    int cost, id;
} candy[N];
bool cmp(Candy x, Candy y) { return x.cost1 < y.cost1; }

signed main() {
    IO("candy");

    n = read(), m = read();
    int x, y;
    int id = 1;
    for (int i = 1; i <= n; i++) {
        x = read(), y = read();
        candy[i] = {x, y, x + y, i};
        if (candy[id].cost > x + y) { id = i; }
        else if (candy[id].cost == x + y) { id = candy[id].cost1 >= x ? id : i; }
    }
    int minn = candy[id].cost;
    int cc = min(candy[id].cost1, minn / 2);
    sort(candy + 1, candy + n + 1, cmp);
    int sum = 0;
    int i;
    for (i = 1; m >= candy[i].cost1 && candy[i].cost1 < cc; i++) {
        if (candy[i].id == id) { continue; }
        m -= candy[i].cost1;
        ++sum;
    }
    sum += m / minn * 2;
    m %= minn;
    for (; m >= candy[i].cost1; i++) {
        m -= candy[i].cost1;
        ++sum;
    }

    write(sum);
    return 0;
}
