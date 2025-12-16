#include <bits/stdc++.h>
using namespace std;
int t, n, m;
int fa[8009];
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    for(int cs = 1; cs <= t; cs++) {
        scanf("%d %d", &n, &m);
        if(m == 0 || n == 1)
            printf("1\n");
        else
            printf("%d\n", n);
    }
    return 0;
}