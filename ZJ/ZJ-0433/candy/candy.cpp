#include<bits/stdc++.h>
#define int long long
#define x first 
#define y second
using namespace std;

const int N = 1e5 + 5;
typedef pair<int, int> PII;

int n, m;
PII a[N];

inline int read() {
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9') x = x * 10 + c - '0', c = getchar();
    return x * f;
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = read();
    for(int i = 1; i <= n; i++) a[i].x = read(), a[i].y = read();
    sort(a + 1, a + 1 + n);
    int minn = INT_MAX, res = 0, pos;
    for(int i = 1; i <= n; i++) if(minn > a[i].x + a[i].y) minn = a[i].x + a[i].y, pos = i;
    for(int i = 0, s = 0; i <= n; i++) {
        s += a[i].x;
        res = max(res, i + (m - s) / minn * 2);
    }
    cout << res << endl;
    return 0;
}