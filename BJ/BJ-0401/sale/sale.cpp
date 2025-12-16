

#include <cstdio>
#include <queue>
#include <algorithm>
#define ll long long

using namespace std;

const int P = 998244353;
int c, T;
int N, M;
int C[5009][5009], P2[5009];
int A[5009];
int Mod (int x) {return x >= P ? x - P : x;}
int res;
int main () {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (int i = 0; i <= 5000; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) C[i][j] = Mod(C[i - 1][j - 1] + C[i - 1][j]);
    }
    P2[0] = 1;
    for (int i = 1; i <= 5000; i++) P2[i] = Mod(P2[i - 1] << 1);
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &N, &M);
        for (int i = 1; i <= N; i++) scanf("%d", &A[i]);
        sort(A + 1, A + N + 1, greater<int>()), A[N + 1] = 0;
        int t, R = 1; res = 0;
        for (int p = 1; p <= N && p + 1 <= M; p++) {
            while (A[R] * 2 > A[p]) R++;
            t = N + 1;
            for (int r = p + 1; r < R; r++) {
                if (A[r] == A[p]) continue;
                while (A[r] + A[t] < A[p]) t--;
                if (r - 2 >= M - 1 - p) res = (res + 1ll * P2[N - t] * C[r - 2][M - 1 - p]) % P;
            }
        }
        res = (P2[N] - res + P) % P;
        printf("%d\n", res);
    }
    return 0;
}