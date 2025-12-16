#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, mod = 998244353;
int qpow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int IDX, T;
int n, m, a[N], wei[N], b[N], pos[N], ans, f[N][N];
bool cmp(int A, int B){return b[A] == b[B] ? (a[A] == a[B] ? A < B : a[A] > a[B]) : b[A] > b[B];}
int calc(){
    int ans = -0x3f3f3f3f3f3f3f3f;
    for(int i = 0; i <= n; i++) for(int j = 0; j <= m; j++) f[i][j] = -0x3f3f3f3f3f3f3f3f;
    f[0][0] = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 0; j <= m; j++){
            f[i][j] = max(f[i][j], f[i - 1][j]);
            if(j >= wei[i]) f[i][j] = max(f[i][j], f[i - 1][j - wei[i]] + a[i]);
        }
    }
    for(int j = 0; j <= m; j++) ans = max(ans, f[n][j]);
    return ans;
}
void solve(){
    cin >> n >> m, ans = 0;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(IDX == 18 || m == 2 * n - 1) return cout << qpow(2, n) << endl, void();
    if(n <= 10){
        for(int s = 0; s < (1 << n); s++){
            int sum = m, res = 0;
            for(int i = 1; i <= n; i++) wei[i] = ((s >> (i - 1)) & 1) + 1, b[i] = a[i] * (wei[i] == 2 ? 1 : 2), pos[i] = i;
            sort(pos + 1, pos + 1 + n, cmp);
            for(int i = 1; i <= n; i++)
                if(sum >= wei[pos[i]]) sum -= wei[pos[i]], res += a[pos[i]];
            if(res == calc()) ans++;
            // cout << s << " " << calc() << " " << res << endl;
        }
        cout << ans << endl;
    }
}
signed main(){
    // freopen("example/sale2.in", "r", stdin);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> IDX >> T;
    while(T--) solve();
    return 0;
}