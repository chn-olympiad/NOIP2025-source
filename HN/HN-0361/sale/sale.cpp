#include<bits/stdc++.h>

using namespace std;;
using ll = long long;

const int N = 5e3 + 5, mod = 998244353;

int c, t, n, m, a[N], b[N], p[N];
ll dp[N];

struct node{
    int a, b, w, id;
}d[N];

bool cmp(const node &ad, const node &bd){
    return (ad.w != bd.w ? ad.w > bd.w : (ad.a != bd.a ? ad.a > bd.a : ad.id < bd.id));
}

void solve(){
    cin >> n >> m;
    for(int i = 0; i < n; i++) cin >> a[i];
    if(m == 2 * n - 1){
        cout << p[n] << '\n';
        return ;
    }
    ll sum = 0;
    int  ans = 0, cnt = 0;
    for(int i = 0; i < (1 << n); i++){
        for(int j = 0; j < n; j++) b[j] = ((i >> j) & 1) + 1;
        for(int j = 0; j < n; j++){
            d[j].a = a[j], d[j].b = b[j], d[j].w = a[j] * 2 / b[j], d[j].id = j;
        }
        sort(d, d + n, cmp);
        cnt = m, sum = 0;
        for(int j = 0; j < n; j++){
            if(cnt >= d[j].b) cnt -= d[j].b, sum += d[j].a;
        }
        for(int j = 1; j <= m; j++) dp[j] = -1;
        for(int j = 0; j < n; j++){
            for(int y = m - 1; y >= 0; y--){
                if(dp[y] == -1 || y + b[j] > m) continue;
                dp[y + b[j]] = max(dp[y + b[j]], dp[y] + a[j]);
            }
        }
        for(int j = 0; j < m; j++) dp[j + 1] = max(dp[j + 1], dp[j]);
        ans += (dp[m] == sum);
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    p[0] = 1;
    for(int i = 1; i < N; i++) p[i] = 1ll * p[i - 1] * 2 % mod;
    cin >> c >> t;
    while(t--) solve();
    return 0;
}