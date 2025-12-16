#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long LL;

const int MAX_N = 1e5+7;

struct Candy_t {
    LL x, y;

    Candy_t () {
        x = y = 0;
    }

    Candy_t (LL x, LL y) {
        this->x = x;
        this->y = y;
    }

    friend bool operator < (const Candy_t u, const Candy_t v) {
        if(u.x != v.x) return u.x < v.x;
        return u.y < v.y;
    }
};

int n, gy[MAX_N];
LL m, ans, mn_x_y, all_x;
Candy_t t[MAX_N];

int main () {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    mn_x_y = 4e18;
    all_x = ans = 0;
    for(int i = 1; i <= n; i ++) {
        scanf("%lld%lld",&t[i].x,&t[i].y);
        mn_x_y = min(mn_x_y, t[i].x+t[i].y);
        all_x += t[i].x;
    }
    sort(t+1, t+1+n);
    LL lis_ans = 0, sumx = 0, Lans = 0;
    for(int i = 0; i <= n; i ++) {
        lis_ans = 0;
        sumx += t[i].x;
        if(m >= sumx) {
            lis_ans += i;
            lis_ans += ((m - sumx) / mn_x_y) * 2;
            Lans = max(Lans, lis_ans);
        }
    }
    ans += Lans;
    printf("%lld\n",ans);
    return 0;
}
