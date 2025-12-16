#include<bits/stdc++.h>
#define mem(a, v) memset(a, v, sizeof(a))

using namespace std;

const int maxn = 2e5 + 10;

int n;
long long m, res;
int a[maxn];

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d %lld", &n, &m);
    int mn = 2e9;
    for (int i = 1; i <= n; i++){
        int x;
        scanf("%d %d", &a[i], &x), mn = min(mn, a[i] + x);
    }
    sort(a + 1, a + n + 1), res = m / mn << 1;
    long long sum = 0;
    for (int i = 1; i <= n && sum + a[i] <= m; i++){
        sum += a[i], res = max(res, i + ((m - sum) / mn << 1));
    }
    printf("%lld", res);

return 0;
}