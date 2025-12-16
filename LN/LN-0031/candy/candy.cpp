#include <iostream>
#include <algorithm>
#include <cstring>
#define x first
#define y second

using namespace std;
typedef long long LL;
typedef pair<int, int> PII;

const int N = 100005;

PII a[N];
int x[N], y[N];
int n;
LL m;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    int minsum = 2147483646;

    for (int i = 1; i <= n; i ++ ) {
        scanf("%d%d", &x[i], &y[i]);
        a[i] = {x[i], i};
        if (x[i] + y[i] < minsum) minsum = x[i] + y[i];
    }

    sort(a + 1, a + n + 1);

    LL cnt = 0;
    LL lft = m;
    int i = 1;
    for (; i <= n && (a[i].x << 1) < minsum; i ++ ) {
        if (lft < a[i].x) return printf("%lld\n", cnt), 0;
        lft -= a[i].x;
        cnt ++ ;
    }

    cnt += lft / minsum << 1;
    lft %= minsum;


    if (a[i - 1].x + lft >= minsum) lft = a[i - 1].x + lft - minsum, cnt ++ , i -- ;

    int lftmin = 2147483646;
    for (int j = 1; j < i; j ++ ) lftmin = min(lftmin, y[a[j].y]);
    if (i <= n) lftmin = min(lftmin, a[i].x);
    if (lft >= lftmin) cnt ++ ;

    printf("%lld\n", cnt);
    return 0;
}