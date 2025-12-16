/*
META:
BJ-0509 candy.cpp T1
Status=Locked
Score Guess=70
E1 AC
E2 AC
E3 AC
E4 AC
E5 AC
E6 AC
E7 TLE
S1 AC
*/
/*
STESTS:
<S1>
3 9
1 100
1 2
1 100
<Ans1>
7
*/
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
using namespace std;

int n;
long long m;
long long a[100005], b[100005], c[100005], cur = 0;
long long ans = 0;

long long fsread() {
    long long x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while ('0' <= c && c <= '9') {
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x * f;
}

long long solve(long long x, int p) {
    long long xbk = x;
    long long y = m - x;
    long long tot = x / (a[p] + b[p]) * 2;
    x %= (a[p] + b[p]);
    if (x >= a[p])  {
        x -= a[p];
        tot++;
    }
    //if (x > 0) return solve(xbk - x, p);
    for (int i = 1; i <= cur; i++) {
        if (c[i] <= y) {
            y -= c[i];
            tot++;
        }
    }
    return tot;
}

void s14(int p) {
    cout << m / a[p] << endl;
    return;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = fsread();
    m = fsread();
    long long minn = 1e18;
    long long maxn = 0;
    bool is14 = true;
    int p = 0;
    for (int i = 1; i <= n; i++) {
        a[i] = fsread();
        b[i] = fsread();
        if (a[i] != b[i]) is14 = false;
        if (a[i] + b[i] < minn) {
            p = i;
            minn = a[i] + b[i];
        }
    }
    for (int i = 1; i <= n; i++) {
        if (i != p) c[++cur] = a[i];
    }
    sort(c + 1, c + cur + 1);
    if (is14) {
        s14(p);
        return 0;
    }
    //for (int i = 1; i <= m; i++) cout << solve(i, p) << " ";
    /*long long l = 0, r = m - 1;
    while (l < r) {
        long long mid = l + r >> 1;
        if (solve(mid, p) < solve(mid + 1, p)) {
            l = mid + 1;
        }
        else {
            r = mid;
        }
    }
    cout << l << endl;*/
    for (int i = 1; i <= m; i++) {
        maxn = max(maxn, solve(i, p));
    }
    cout << maxn << endl;
    return 0;
}
