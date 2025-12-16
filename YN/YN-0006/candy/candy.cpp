// Luogu: @xyber_nova
// 能不能上 YN 抽象代码大赏 Orz
// 有没有动态开点主席树？ —— by luogu @fkxr
// AC at $T + 1.5hr$
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 4e5 + 10;

__int128_t n, m;

struct item {
    __int128_t x,y;
} a[N];

__int128_t b[N];

__int128_t minboth = 1e24;

// 单考虑奇数 x，选出 <= i 个的最小花费
__int128_t f[N];

void pre() {
    for(int i =1;i<=n;i++) {
        b[i] = a[i].x;
    }

    sort(b+1, b+n+1);

    for(int i=1;i<=n;i++) {
        f[i] = f[i-1] + b[i];
    }
}

__int128_t check(__int128_t k) {
    __int128_t ans = k, rem = m - f[k];

    // cerr<<ans<<" "<<rem<<"\n";

    if(rem < 0)
        return 0;

    // for(int i=1;i<=n;i++) {
    //     pq.push(a[i].x + a[i].y);
    // }

    // while(rem > 0) {
    //     int cost = pq.top();

    //     if(rem >= cost) {
    //         rem -= cost;
    //         ans += 2;
    //     } else {
    //         break;
    //     }
    // }

    return ans + (rem / minboth) * 2;
}

__int128_t read() {
    __int128_t x = 0;
    bool neg = 0;
    char c = getchar_unlocked();

    while(!isdigit(c)) {
        if(c == '-')neg=true;
        c = getchar_unlocked();
    }

    while(isdigit(c)) {
        x = x * 10 + (c - '0');
        c = getchar_unlocked();
    }

    if(neg)
        return -x;
    else return x;
}

void write(__int128_t x) {
    if(x < 0) {
        x = -x;
        putchar_unlocked('-');
    }

    if(x >= 10) {
        write(x / 10);
    }

    putchar_unlocked((x % 10) + '0');
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

#ifndef LOCAL
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif

    // cin>>n>>m;
    n = read();
    m = read();

    for(__int128_t i=1;i<=n;i++) {
        // cin >> a[i].x >> a[i].y;
        a[i].x = read();
        a[i].y = read();

        minboth = min(minboth, a[i].x + a[i].y);
    }

    pre();

    __int128_t ans = 0;
    for(int k=0;k<=n;k++) {
        __int128_t tmp = check(k);
        ans = max(ans, tmp);
    }

    write(ans);

    return 0;
}

/*
伟大的图灵、冯诺伊曼、香农保佑我 1=

不要挂分啊啊啊！所有大样例都过了，对拍也没有任何错误，如果挂分我真的会见湖楼 5 楼 CK 的（bushi
*/