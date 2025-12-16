#include <algorithm>
#include <iostream>
#include <cassert>
using namespace std;

long long read() {
    long long num = 0, fg = 1;
    char c = getchar();
    while (!isdigit(c)) {
        if (c == '-') fg = -fg;
        c = getchar();
    }
    while (isdigit(c)) {
        num = num * 10 + c - '0';
        c = getchar();
    }
    return num * fg;
}

static const int MAXN = 2e5 + 5;
int n;
long long m;

struct Candy {
    int id;
    long long a, b;
    long long v;
};
Candy c[MAXN];

bool cmp1(const Candy &c1, const Candy &c2) {
    return c1.a < c2.a;
}

bool cmp2(const Candy &c1, const Candy &c2) {
    return c1.v < c2.v;
}

bool cmp3(const Candy &c1, const Candy &c2) {
    return c1.id < c2.id;
}

long long ans = 0, lste = 0;
long long mnf0 = 0;
void getprf1() {
    sort(c + 1, c + n + 1, cmp2);
    mnf0 = c[1].v;
    // printf("mnf = %lld\n", c[1].v);
    // printf("%lld / %lld = %lld...%lld\n", m, mnf0, m / mnf0, m - m / mnf0);
    sort(c + 1, c + n + 1, cmp1);
    for (int i = 1; i <= n; i++) {
        if (m < c[i].a) break;
        if (c[i].a * 2 >= mnf0) break;      // equal::can't buy
        ans++;
        m -= c[i].a;
        lste = max(lste, c[i].a);
        swap(c[i].a, c[i].b);
    }
    long long tim = m / mnf0;
    ans = ans + tim * 2;
    m = m - mnf0 * tim;
}

void getprf2() {
    sort(c + 1, c + n + 1, cmp1);
    if (m >= c[1].a) {
        m -= c[1].a;
        ans++;
        lste = max(lste, c[1].a);
        swap(c[1].a, c[1].b);
    }
    sort(c + 1, c + n + 1, cmp1);
    assert(m < c[1].a);
}

void getprf3() {
    if (m + lste >= mnf0) {
        ans++;
        // printf("effective3. m = %lld, lste = %lld, mnf0 = %lld\n", m, lste, mnf0);
        m = m + lste - mnf0;
    }
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = read();
    for (int i = 1; i <= n; i++) {
        c[i].a = read();
        c[i].b = read();
        c[i].v = c[i].a + c[i].b;
    }
    getprf1();
    getprf2();
    getprf3();
    printf("%lld\n", ans);
    return 0;
}
