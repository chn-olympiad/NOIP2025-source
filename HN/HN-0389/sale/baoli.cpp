#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5005, mod = 998244353;
int n, m, a[N], C[N][N], pos[N], ans, p[N];
inline void add(int &a, int b) {
    (a += b) >= mod && (a -= mod);
}
inline int Add(int a, int b) {
    return a + b >= mod ? a + b - mod : a + b;
}
signed main() {
    // freopen("sale.in", "r", stdin);
    // freopen("sale.out", "w", stdout);
    freopen("err.out", "w", stderr);
    cin.tie(0) -> sync_with_stdio(0);
    for(int i = 0; i < N; i++) {
        C[i][0] = 1;
        for(int j = 1; j <= i; j++) C[i][j] = Add(C[i - 1][j], C[i - 1][j - 1]);
    }
    for(int i = p[0] = 1; i < N; i++) p[i] = p[i - 1] * 2 % mod;
    int c, t;
    cin >> c >> t;
    while(t--) {
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + 1 + n, greater<int>());
        for(int i = 1; i <= n; i++) {
            cerr << i << ' ';
            int cnt = 0;
            for(int j = i + 1; j <= n; j++) {
                if(a[j] * 2 <= a[i]) break;
                cnt++;
            }
            cerr << cnt << ' ';
            for(int j = i + 1; j <= i + cnt; j++) {
                int lt = i + cnt, rt = n + 1;
                while(lt + 1 < rt) {
                    int mid = lt + rt >> 1;
                    if(a[j] + a[mid] < a[i]) rt = mid;
                    else lt = mid;
                }
                pos[j] = rt;
                cerr << pos[j] << ' ';
            }
            cerr << endl;
            for(int j = 0; j < i; j++) {
                if(j * 2 > m) break;
                int tmp = m - 1 - j * 2 - (i - 1 - j);
                if(tmp <= 0) break;
                int res = 0;
                for(int k = i + cnt; k > i; k--) {
                    add(res, C[i - 1][j] * C[k - i][tmp - 1] % mod * (p[n - pos[k] + 1]) % mod);
                }
                add(ans, res);
            }
        }
        cout << (p[n] - ans + mod) % mod << '\n';
    }
    return 0;
}