#include <bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3fLL
using namespace std;
int n, m, l, r, cnt, start, rear;
unsigned long long ans;
long long a[50009], sum[50009], q[50009];
long long val[3009][3009];
long long curval[50009];
set <long long> s;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++) {
        scanf("%lld", a + i);
        sum[i] = sum[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i++) {
        s.clear();
        for(int j = 1; j <= n; j++) {
            if(j <= n - i + 1)
                s.insert(sum[j + i - 1] - sum[j - 1]);
            val[j][i] = *(--s.end());
            if(j >= i)
                s.erase(sum[j] - sum[j - i]);
        }
    }
    scanf("%d", &m);
    for(int i = 1; i <= m; i++) {
        scanf("%d %d", &l, &r);
        for(int j = 1; j <= n; j++) {
            curval[j] = -inf;
        }
        for(int j = l; j <= r; j++) {
            for(int k = 1; k <= n; k++) {
                curval[k] = max(curval[k], val[k][j]);
            }
        }
        ans = 0;
        for(int j = 1; j <= n; j++) {
            ans = ans ^ ((unsigned long long)j * curval[j]);
        }
        printf("%llu\n", ans);
    }
    return 0;
}