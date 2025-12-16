#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> PII;
#define int ll

int read(){
    int res = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch <= '9' && ch >= '0') {
        res = res * 10 + ch - '0';
        ch = getchar();
    } return (f == 1 ? res : -res);
}

const int N = 1e5 + 10;
int n, m, mn = 2e9, ans = 0, cnt = 0;
bool vis[N];
struct T{
    int x, y;
    bool operator < (const T &o){
        return x < o.x;
    }
}a[N];

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = read();
    for(int i = 1; i <= n; i++){
        a[i].x = read(), a[i].y = read();
        mn = min(a[i].x + a[i].y, mn);
    } sort(a + 1, a + 1 + n);
    for(int i = 1; i <= n; i++){
        if((a[i].x << 1) <= mn && a[i].x <= m) {
            m -= a[i].x;
            cnt++;
            ans = max(ans, cnt + m / mn * 2);
            vis[i] = 1;
        }
    } printf("%lld", ans);
    return 0;
}
/*
chrono::steady_clock::now().time_since_epoch().count()
16 40 83
*/