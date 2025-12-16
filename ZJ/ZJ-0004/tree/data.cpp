#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("tree.in", "w", stdout);
    int T = 100;
    srand(random_device{}());
    printf("%d\n", T);
    while(T--) {
        // int n = 360;
        // printf("%d %d\n", n, n - 1);
        // for(int i = 1; i < n; i++) printf("%d ", rand() % i + 1);puts("");
        int n = rand() % 10 + 2;
        vector<int> dep(n + 1, 0);
        printf("%d 2\n", n);
        for(int i = 2, x; i <= n; i++) {
            x = rand() % (i - 1) + 1;
            while(dep[x] == 2) x = rand() % (i - 1) + 1;
            dep[i] = dep[x] + 1;
            printf("%d ", x);
        }
        puts("");
    }
    return 0;
}