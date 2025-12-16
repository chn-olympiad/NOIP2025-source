#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 200010;

int n; LL m;
LL a[N], b[N];
LL ans;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        LL x, y;
        scanf("%lld%lld", &x, &y);
        a[i] = x + y; b[i] = x;
    }
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    for(int i = 1; i <= n; i++)
        b[i] += b[i - 1];
    for(int i = 0; i <= n; i++){
        if(b[i] > m) break;
        LL res = i;
        res += ((m - b[i]) / a[1]) * 2ll;
        ans = max(ans, res);
    }
    printf("%lld\n", ans);
    return 0;
}
