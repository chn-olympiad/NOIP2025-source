#include <bits/stdc++.h>
using namespace std;
mt19937 rnd(random_device{}());
uniform_int_distribution<int> rd(1, 1000000000);
int main() {
    freopen("sale.in", "w", stdout);
    srand(random_device{}());
    int T = 10;
    printf("0 %d\n", T);
    while(T--) {
        int n = 5000, m = rand() % (2 * n);
        printf("%d %d\n", n, m);
        for(int i = 1; i <= n; i++) printf("%d ", rd(rnd));
        puts("");
    }
    return 0;
}