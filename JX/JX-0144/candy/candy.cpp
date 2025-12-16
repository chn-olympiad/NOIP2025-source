#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
using LL = long long;
const int N = 1e5 + 5;
int n;
LL m;
struct candy{
    int x, y;
    bool operator < (const candy &o) const{
        if (x == o.x) return y < o.y;
        return x < o.x;
    }
} c[N];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    LL minv = 3e18, mx, my;
    for (int i = 1; i <= n; i ++ ){
        scanf("%d%d", &c[i].x, &c[i].y);
        if (c[i].x + c[i].y < minv)
            minv = c[i].x + c[i].y, mx = c[i].x, my = c[i].y;
        else if (c[i].x + c[i].y == minv && c[i].x < mx)
            mx = c[i].x, my = c[i].y;
    }
    LL res = 0;
    bool flag = false;
    sort(c + 1, c + n + 1);
    for (int i = 1; i <= n; i ++ ){
        if (m <= 0){ printf("%lld", res); return 0; }
        if (c[i].x <= minv / 2 && m >= c[i].x){
            if (c[i].x == mx && c[i].y == my) flag = true;
            res ++ , m -= c[i].x;
        }
    }
    LL t = m / minv;
    m %= minv;
    printf("%lld", res + t * 2 + (m > (flag ? my : mx)));
    return 0;
}
