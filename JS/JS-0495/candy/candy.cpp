#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Node{
    ll xpw, ypw;
    ll sum;
};

Node str[100002];
ll n, m;

inline ll read() {
    ll x = 0;
    char ch = getchar();
    while (ch >= '0' && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x;
}

inline bool cmp(Node a, Node b) {
    return a.xpw < b.xpw;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read();
    m = read();
    ll sum_min = 0x3f3f3f3f;
    int lo = 0;
    str[0].ypw = 0x3f3f3f3f;
    for (int i = 1; i <= n; i++) {
        str[i].xpw = read();
        str[i].ypw = read();
        str[i].sum = str[i].xpw + str[i].ypw;
        if (sum_min >= str[i].sum) {
            if (str[i].ypw < str[lo].ypw) {
                lo = i;
            }
        }
        sum_min = min(sum_min, str[i].sum);
    }
    sort(str + 1, str + n + 1, cmp);
    ll tot = m / sum_min;
    ll res = m - tot * sum_min;
    tot *= 2;
    ll sum = 0;
    int cnt = 0;
    int i;
    for (i = 1; i <= n; i++) {
        sum += str[i].xpw;
        if (sum > sum_min) {
            break;
        }
        cnt++;
    }
    if (cnt > 2) {
        tot += cnt - 2;
        i++;
    }
    else i = 1;
    sum = 0;
    cnt = 0;
    int flag = 0;
    for (; i <= n; i++) {
        if (i == lo) continue;
        sum += str[i].xpw;
        if (sum > str[i].ypw) {
            break;
        }
        cnt++;
    }
    if (cnt > 1) {
        flag = 1;
        tot += cnt - 1;
        i++;
    }
    else i = 1;
    for (; i <= n; i++) {
        if (flag && lo == i) continue;
        if (res - str[i].xpw >= 0) {
            res -= str[i].xpw;
            tot++;
        }
        else break;
    }
    printf("%lld", tot);
    return 0;
}
