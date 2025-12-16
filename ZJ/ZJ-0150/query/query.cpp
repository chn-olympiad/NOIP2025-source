#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define x first
#define y second
typedef pair<int, int> PP;
typedef double db;
const int N = 1e5 + 5;
const int mod = 1e9 + 7;
int n, a[N], Q, ans[N], sum[N];
int lg[N];
int f[N][20];
int val(int l, int r) {
    if(l == 0 && r == 0) return 0;
    if(l > r) return 0x3f3f3f3f3f3f3f3f;
    int ret = 0x3f3f3f3f3f3f3f3f;
    if(l == 0) ret = 0, l ++;
    int len = lg[r - l + 1];
    return min(ret, min(f[l][len], f[r - (1 << len) + 1][len]));
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // freopen("query/query2.in", "r", stdin);
    // freopen("D.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i ++) scanf("%lld", &a[i]), sum[i] = sum[i - 1] + a[i];
    lg[0] = -1;
    for(int i = 1; i <= n; i ++) lg[i] = lg[i / 2] + 1;
    memset(f, 0x3f, sizeof f);
    for(int i = 1; i <= n; i ++) {
        f[i][0] = sum[i];
    }
    for(int j = 1; j < 20; j ++) {
        for(int i = 1; i <= n; i ++) {
            if(i + (1 << j) - 1 > n) break;
            f[i][j] = min(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
        }
    }
    cin >> Q;
    while(Q --) {
        int L, R; scanf("%lld%lld", &L, &R);
        ull ret = 0;
        for(int i = 1; i <= n; i ++) {
            ans[i] = -0x3f3f3f3f3f3f3f3f;
            for(int j = i; j <= min(n, i + R - 1); j ++) {
                ans[i] = max(ans[i], sum[j] - val(j - min(j, R), j - max(j - i + 1, L)));
            }
            ret ^= (ull)(ans[i] * i);
        }
        cout << ret << endl;
    }
    return 0;
}