#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define LL __int128
#define pii pair < int , int >
#define mp(i, j) make_pair(i, j)

const int N = 1e5 + 5, M = 30;
const ll mod = 998244353;
ll n, m, fact[N], infact[N], inv[N];
ll a[N], w[N], sum[N], pw[N], f[M][M];

ll C(int x, int y) {
    if(x < y) return 0;
    return fact[x] * infact[x - y] % mod * infact[y] % mod;
}

bool cmp(int x, int y) {
    if(a[x] * w[y] != a[y] * w[x])
        return a[x] * w[y] > a[y] * w[x];
    if(a[x] != a[y]) return a[x] > a[y];
    return x < y;
}

void solve1() {
    vector < int > vec;
    for(int i = 1; i <= n; i++) vec.push_back(i);
    int ans = 0;
    for(int s = 0; s < (1 << n); s++) {
        for(int i = 1; i <= n; i++) w[i] = (s >> i - 1 & 1) + 1;
        sort(vec.begin(), vec.end(), cmp);
        ll tot = 0, re = m;
        for(int i = 0; i < n; i++) {
            int x = vec[i];
            if(re >= w[x]) re -= w[x], tot += a[x];
        }
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                f[i][j] = f[i - 1][j];
                if(j >= w[i]) f[i][j] = max(f[i][j], f[i - 1][j - w[i]] + a[i]);
            }
        }
        if(tot == f[n][m]) ans ++;
    }
    cout << ans << "\n";
}

void solve2() {
    ll ans = 0;
    for(int i = 2; i <= n; i++) {
 //       cout << "i = " << i << endl;
        if(a[i] * 2 <= a[1]) continue;
        int p = 0;
        for(int j = i + 1; j <= n; j++) {
            if(a[j] + a[i] < a[1] && a[j] * 2 < a[1]) {
                p = j; break;
            }
        }
 //       cout << "i = " << i << " " << "p = " << p << endl;
        if(!p) continue;
        ans = (ans + pw[n - p + 1]) % mod;
  //      if(a[i] == a[1]) ans = (ans - 1 + mod) % mod;
    }
    ans = (pw[n] - ans + mod) % mod;
    cout << ans << "\n";
}

void solve3() {
    ll ans = 1;
    for(int i = 1; i <= n; i++) ans = ans * 2 % mod;
    cout << ans << "\n";
}

void solve4() {
    ll ans = 0;
    for(int i = 1; i <= n; i++) {
        for(int j = i + 1; j <= n; j++) {
            if(a[i] == a[j]) continue;
            int cnt = j - i - 1;
            ans = (ans + C(m - 1 - i, cnt)) % mod;
        }
    }
    ans = (pw[n] - ans + mod) % mod;
    cout << ans << "\n";
}

void solvetask(int c) {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + 1 + n);
    reverse(a + 1, a + 1 + n);
 //   for(int i = 1; i <= n; i++) cout << a[i] << " ";
    if(c && c <= 5) solve1();
    else if(m == 2) solve2();
    else if(c == 18) solve3();
    else if(c == 19 || c == 20) solve4();
    return;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out" ,"w", stdout);
    ios::sync_with_stdio(false);
    fact[0] = infact[0] = pw[0] = 1;
    inv[1] = fact[1] = infact[1] = 1;
    pw[1] = 2;
    for(int i = 2; i < N; i++) {
        pw[i] = pw[i - 1] * 2 % mod;
        fact[i] = fact[i - 1] * i % mod;
        inv[i] = (mod - mod / i) * inv[mod % i] % mod;
        infact[i] = infact[i - 1] * inv[i] % mod;
    }
    int c, t;
    cin >> c >> t;
    while(t --) solvetask(c);
    return 0;
}
