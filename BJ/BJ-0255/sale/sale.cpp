#include <cstdio>
#include <algorithm>

using namespace std;

const int MOD = 998244353;
const int N = 5e4 + 10;

int c, t, n, m;
int arr[N];
pair<int, int> tmp[N];

int qpow(int a, int b) {
    int res = 1;
    for ( ; b ; b >>= 1) {
        if (b & 1) res = 1ll * res * a % MOD;
        a = 1ll * a * a % MOD;
    }
    return res;
}

int mod(int x) {
    return (x % MOD + MOD) % MOD;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t -- ) {
        scanf("%d%d", &n, &m);

        for (int i = 1; i <= n; ++ i) scanf("%d", &arr[i]);
        sort(arr + 1, arr + n + 1);

        int res = 1;
        if (m == 2 * n - 1) puts("0");
        if (m == 2 || m == 2 * n - 2) {
            // 1 ~ n - 1 中 {i, j, k} i < j < k a_i + a_j < a_k < 2 * a_j 的数量是失败的数量
            printf("%d\n", mod(qpow(2, n) - 1));
        }
    }

    return 0;
}