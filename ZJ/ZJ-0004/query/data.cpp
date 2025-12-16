#include <bits/stdc++.h>
using namespace std;
mt19937 rnd(random_device{}());
uniform_int_distribution<int> rd(-10, 10);
int main() {
    srand(random_device{}());
    freopen("query.in", "w", stdout);
    int n = rand() % 10 + 1, q = rand() % 10 + 1;
    n = 50000, q = 1024;
    printf("%d\n", n);
    for(int i = 1; i <= n; i++) printf("%d ", rd(rnd));puts("");
    printf("%d\n", q);
    while(q--) {
        int l = rand() % n + 1, r = rand() % n + 1;
        // l = 1, r = n;
        // l = r = n >> 3;
        // l = rand() % 16 + 1, r = n - rand() % 1000;
        l = rand() % (n >> 2) * 3 + (n >> 2), r = rand() % (n >> 2) * 3 + (n >> 2);
        if(l > r) swap(l, r);
        printf("%d %d\n", l, r);
    }
    return 0;
}