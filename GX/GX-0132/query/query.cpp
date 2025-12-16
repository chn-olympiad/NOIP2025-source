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

static const int MAXN = 5e4 + 5;

int n;
long long a[MAXN];
long long s[MAXN];

int Q;
struct Query {
    int l, r;
    int id;
};
Query q[MAXN];

bool fgA = true;

namespace SubTaskA {
    int solve();
}

namespace Boom0 {
    int solve();
}

namespace Boom1 {
    int solve();
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    n = read();
    for (int i = 1; i <= n; i++) {
        a[i] = read();
    }

    s[0] = 0;
    for (int i = 1; i <= n; i++) {
        s[i] = s[i - 1] + a[i];
    }

    Q = read();
    for (int i = 1; i <= Q; i++) {
        q[i].l = read();
        q[i].r = read();
        if (q[i].l != q[i].r) fgA = false;
        q[i].id = i;
    }
    if (n <= 1000 && Q == 1)
        Boom0::solve();
    if (n <= 3000)
        return Boom1::solve();
    if (fgA) return SubTaskA::solve();

    return 0;
}

namespace Boom0 {
    static const long long inf = 1e15 + 3;
    long long ans[MAXN];

    unsigned long long GetAns() {
        unsigned long long ret = 0;
        for (int i = 1; i <= n; i++) {
            // printf("ans[%d] = %lld\n", i, ans[i]);
            ret = ((unsigned long long)ans[i] * (unsigned long long)i) ^ ret;
            //printf("ret = %d\n", ret);
        }
        return ret;
    }

    void Work(int len) {
        for (int l = 1, r = l + len - 1; r <= n; l++, r++) {
            long long prf = s[r] - s[l - 1];
            for (int i = l; i <= r; i++) {
                ans[i] = max(ans[i], prf);
            }
        }
    }

    int solve() {
        for (int i = 1; i <= Q; i++) {
            for (int j = 1; j <= n; j++) ans[j] = -inf;
            int l = q[i].l, r = q[i].r;
            for (int len = l; len <= r; len++) {
                Work(len);
            }
            unsigned long long ret = GetAns();
            printf("%llu\n", ret);
        }
        return 0;
    }
}

namespace Boom1 {
    static const long long inf = 1e15 + 3;

    long long prf[MAXN], ans[MAXN];

    unsigned long long GetAns() {
        unsigned long long ret = 0;
        for (int i = 1; i <= n; i++) {
            // printf("ans[%d] = %lld\n", i, ans[i]);
            ret = ((unsigned long long)ans[i] * (unsigned long long)i) ^ ret;
            //printf("ret = %d\n", ret);
        }
        return ret;
    }

    int head, tail;
    int pos[MAXN];
    void work(int len) {
        for (int j = 1; j + len - 1 <= n; j++) {
            prf[j] = s[j + len - 1] - s[j - 1];
        }
        for (int j = n - len + 1 + 1; j <= n; j++) {
            prf[j] = -inf;
        }

        // Work
        head = 0, tail = -1;
        for (int j = 1; j <= n; j++) {
            while (head != tail + 1 && prf[pos[tail]] <= prf[j]) tail--;
            pos[++tail] = j;
            ans[j] = max(ans[j], prf[pos[head]]);
            if (j - pos[head] + 1 >= len) head++;
        }
    }

    int solve() {
        for (int i = 1; i <= Q; i++) {
            int l = q[i].l, r = q[i].r;
            for (int j = 1; j <= n; j++) ans[j] = -inf;
            for (int len = l; len <= r; len++) work(len);
            unsigned long long ret = GetAns();
            printf("%llu\n", ret);
        }
        //for (int i = 1; i <= n; i++) {
         //   if (Boom0::ans[i] != Boom1::ans[i]) {
         //       printf("i = %d, un-equal: %lld: %lld\n", i, Boom0::ans[i], Boom1::ans[i]);
         //   }
        //}
        return 0;
    }
}

namespace SubTaskA {
    long long prf[MAXN];
    long long ans[MAXN];
    unsigned long long GetAns() {
        unsigned long long ret = 0;
        for (int i = 1; i <= n; i++) {
            ret = ((unsigned long long)ans[i] * (unsigned long long)i) ^ ret;
            //printf("ret = %d\n", ret);
        }
        return ret;
    }

    int head, tail;
    int pos[MAXN];
    int solve() {
        for (int i = 1; i <= Q; i++) {
            // Init
            int len = q[i].l;
            for (int j = 1; j + len - 1 <= n; j++) {
                prf[j] = s[j + len - 1] - s[j - 1];
                //printf("s[%d] - s[%d] = %d\n", j + len - 1, j - 1, prf[j]);
                //printf("prf[%d] = %lld\n", j, prf[j]);
            }
            for (int j = n - len + 1 + 1; j <= n; j++) {
                prf[j] = prf[n - len + 1] - 1;
                //printf("prf[%d] = %lld\n", j, prf[j]);
            }

            // Work
            head = 0, tail = -1;
            for (int j = 1; j <= n; j++) {
                while (head != tail + 1 && prf[pos[tail]] <= prf[j]) tail--;
                pos[++tail] = j;
                ans[j] = prf[pos[head]];
                //printf("j = %d, pos[head] = %d, ans[%d] = %lld\n", j, pos[head], j, ans[j]);
                if (j - pos[head] + 1 == len) head++;
            }

            unsigned long long ret = GetAns();
            printf("%llu\n", ret);
        }
        return 0;
    }
}
