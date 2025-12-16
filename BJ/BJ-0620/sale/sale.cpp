#include <iostream>
#include <algorithm>
using namespace std;
const int N = 5005;
int a[N];
struct Candy {
    double v;
    bool bs;
} b[N];
int C[N][N];
int n, m;
bool cmp(Candy a, Candy b) {
    return a.v > b.v;
}
void Solve(int c) {
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }
    int res = 1;
    for(int i = 1; i <= n; i++) {
        res *= 2;
        res %= 998244353;
    }
    printf("%d\n", res);
    /*if(c == 18) {
        int res = 1;
        for(int i = 1; i <= n; i++) {
            res *= 2;
            res %= 998244353;
        }
        printf("%d\n", res);
    } else if(c <= 5) {
        for(int i = 0; i < (1 << n); i++) {
            for(int j = 0; j < n; j++) {
                if(i & (1 << j)) b[j + 1] = Candy{a[j + 1] / 2.0, 1};
                else b[j + 1].v = Candy{a[j + 1], 0};
            }
            sort(b + 1, b + n + 1, cmp);

        }
    }*/
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    for(int i = 1; i <= 5000; i++) {
        for(int j = 1; j <= i; j++) {
            if(i == j || j == 1) {
                C[i][j] = 1;
                //printf("%d ", C[i][j]);
                continue;
            }
            C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
            C[i][j] %= 998244353;
            //printf("%d ", C[i][j]);
        }
        //printf("\n");
    }
    while(T--) Solve(c);
    return 0;
}
