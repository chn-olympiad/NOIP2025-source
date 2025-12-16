#include <cstdio>
#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>

#define int long long

using namespace std;

const int N = 1e5 + 10;

int n, res;
int v[N];
long long m;
bool vis[N];

struct node {
    int x, y, sum;
    bool operator<(const node& item) const {
        if (sum != item.sum) return sum < item.sum;
        return x < item.x;
    }
} arr[N];

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);

    for (int i = 1; i <= n; ++ i) {
        int x, y;
        scanf("%lld%lld", &x, &y);
        arr[i] = {x, y, x + y};
        v[i] = x;
    }
    sort(arr + 1, arr + n + 1);
    sort(v + 1, v + n + 1);

    int t = arr[1].sum;
    int tmp = 1;
    for (int i = 1; i <= n; i += 2) {
        if (i + 1 > n) {
            tmp = i + 1;
            break;
        }
        if (v[i] + v[i + 1] > t) {
            tmp = i;
            break;
        }
        m -= v[i] + v[i + 1];
        res += 2;
    }

    if (m >= t) {
        res += m / t * 2;
        m %= t;
    }
    
    while (tmp <= n && v[tmp] <= m) {
        res ++ ;
        m -= v[tmp ++ ];
    }

    printf("%lld\n", res);

    return 0;
}