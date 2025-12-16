#include <iostream>
#include <algorithm>
#include <cstring>
#define x first
#define y second

using namespace std;
typedef long long LL;
typedef pair<int, int> PII;

const int N = 5005, mod = 998244353;

int n, m;
int a[N];
int c;
LL f[N][N << 1];
PII p[N];

bool cmp(int a, int b) {
    return a > b;
}

bool cmp2(PII a, PII b) {
    if (a.x != b.x) return a.x > b.x;
    return a.y > b.y;
}

void solve(){
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
    sort(a + 1, a + n + 1, cmp);

    int cnt = 0;
    for (int state = 0; state < (1 << n); state ++ ) {
        for (int i = 1; i <= n; i ++ ) {
            int v = ((state >> i - 1) & 1) + 1, w = a[i];
            p[i] = {w * (3 - v), w};
            for (int j = 1; j <= m; j ++ ) {
                f[i][j] = f[i - 1][j];
                if (j - v >= 0) f[i][j] = max(f[i][j], f[i - 1][j - v] + w);
            }
        }

        sort(p + 1, p + n + 1, cmp2);
        LL ans = 0;
        int lft = m;
        for (int i = 1; i <= n; i ++ ) {
            int v = 3 - p[i].x / p[i].y;
            if (lft < v) continue;
            lft -= v;
            ans += p[i].y;
        }
        
        if (f[n][m] == ans) cnt ++ ;
        if (cnt >= mod) cnt -= mod;
    }
    printf("%d\n", cnt);
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T -- ) solve();
}