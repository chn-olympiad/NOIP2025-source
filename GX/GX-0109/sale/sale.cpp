#include <bits/stdc++.h>

const int N = 10005;
const long long MOD = 998244353;
int t,c;
long long m,n;

struct node {
    int idx;
    long long pre;
};
node a[N];
long long bits;
long long max_pre;
bool cmp(node a, node b) {
    float af, bf;
    af = (((bits >> (a.idx - 1)) & 1) ? float(a.pre)/2.0 : (float)a.pre);
    bf = (((bits >> (b.idx - 1)) & 1) ? float(b.pre)/2.0 : (float)b.pre);
    if (fabs(af - bf) > 0.01) {
        return af > bf;
    }
    if (a.pre != b.pre) {
        return a.pre > b.pre;
    }
    return a.idx < b.idx;
}

bool is_buy[N];
void f(long long have, long long now_pre) {
    if (have == 0) {
        max_pre = std::max(now_pre, max_pre);
    }
    for (int i = 1; i <= n; ++i) {
        if (is_buy[i]) continue;
        long long w = (((bits >> (a[i].idx - 1)) & 1) ? 2 : 1);
        long long having = have - w;
        if (having < 0) {
            continue;
        }
        is_buy[i] = true;
        f(having, now_pre + a[i].pre);
        is_buy[i] = false;
    }
    max_pre = std::max(max_pre, now_pre);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    // std::cin >> c >> t;
    scanf("%d%d", &c, &t);
    while (t--) {
        long long cnt = 0;
        //std::cin >> n >> m;
        scanf("%lld%lld", &n, &m);
        bool flag = true;
        for (int i = 1; i <= n; ++i) {
            // std::cin >> a[i].pre;
            scanf("%lld", &a[i].pre);
            if (i > 1 && a[i].pre != a[i-1].pre) flag = false;
            a[i].idx = i;
        }
        if (flag) {
            long long p = 1;
            while(n) {
                if (n&1) {
                    --n;
                    p <<= 1;
                }
                n >> 1;
                p = p*p%MOD;
            }
            // std::cout << p << '\n';
            printf("%lld\n", p);
            continue;
        }
        bits = 0;
        long long end_bit = (1 << n);
        for (; bits < end_bit; ++bits) {
            std::sort(a + 1, a + n + 1, cmp);
            long long pre = 0, have = m;
            for (int i = 1; i <= n; ++i) {
                long long w = (((bits >> (a[i].idx - 1)) & 1) ? 2 : 1);
                if (have >= w) {
                    have -= w;
                    pre += a[i].pre;
                }
                if (have == 0) {
                    break;
                }
            }

            max_pre = 0;
            memset(is_buy, 0, sizeof(bool) * (n+2));
            f(m, 0);

            if (max_pre <= pre) {
                ++cnt;
                if (cnt > MOD) {
                    cnt %= MOD;
                }
            }
        }

        //std::cout << cnt << '\n';
        printf("%lld", cnt % MOD);
    }


    return 0;
}
