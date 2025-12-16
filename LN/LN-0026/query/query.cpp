#include<bits/stdc++.h>
#define FILE "query"
using namespace std;
using i64 = long long;
using u64 = unsigned long long;

namespace FakeWilson {
const int N = 3e3 + 5;
const int M = 5e4 + 5;
const int K = 35;
i64 val1[N][N], val2[M][K], s[M], ans[M];
int a[M];

void solve1(int n, int l, int r) {
    memset(val1, -0x3f, sizeof(val1));
    memset(ans, -0x3f, sizeof(ans)); {
            val2[i][j] = max(val2[i][j], val2[i][j + 1]);
            ans[i + j - 1] = max(ans[i + j - 1], val2[i][j]);
        }
    }
            int L = i, R = i + j - 1;
            if(R > n) continue;
            // cout << L << " " << R
            val1[L][R] = max(val1[L][R], s[R] - s[L - 1]);
        }
    }
    for(int i = 1; i <= n; i++) {
        for(int j = n; j >= i; j--) {
            val1[i][j] = max(val1[i][j], val1[i][j + 1]);
            ans[j] = max(ans[j], val1[i][j]);
        }
    }
    // for(int i = 1; i <= n; i++) cout << ans[i] << " ";
    // puts("");
    u64 Ans = 0;
    for(int i = 1; i <= n; i++) Ans ^= (1ULL * i * ((u64) ans[i]));
    printf("%llu\n", Ans);
}

void solve2(int n, int l, int r) {
    memset(val2, -0x3f, sizeof(val2));
    memset(ans, -0x3f, sizeof(ans));
    for(int i = 1; i <= n; i++) {
        for(int j = l; j <= r; j++) {
            int L = i, R = i + j - 1;
            if(R > n) continue;
            // cout << L << " " << R
            val2[L][j] = max(val2[L][j], s[R] - s[L - 1]);
        }
    }
    for(int i = 1; i <= n; i++) {
        for(int j = r; j >= 1; j--) {
            val2[i][j] = max(val2[i][j], val2[i][j + 1]);
            ans[i + j - 1] = max(ans[i + j - 1], val2[i][j]);
        }
    }
    // for(int i = 1; i <= n; i++) cout << ans[i] << " ";
    // puts("");
    u64 Ans = 0;
    for(int i = 1; i <= n; i++) Ans ^= (1ULL * i * ((u64) ans[i]));
    printf("%llu\n", Ans);
}

signed main() {
    int n, q;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) scanf("%d", a + i), s[i] = s[i - 1] + a[i];
    scanf("%d", &q);
    if(n <= 3000) {
        while(q--) {
            int l, r;
            scanf("%d%d", &l, &r);
            solve1(n, l, r);
        }
    } else {
        while(q--) {
            int l, r;
            scanf("%d%d", &l, &r);
            solve2(n, l, r);
        }
    }
    return 0;
}

}

signed main() {
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    return FakeWilson::main();
}