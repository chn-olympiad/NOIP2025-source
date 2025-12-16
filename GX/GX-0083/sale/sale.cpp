#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, c, t, cng[5010], inv[5010], mi[5010];
const int mod = 998244353;

int qpow(int x, int y){
    int ans = 1;
    while(y){
        if(y & 1) ans = (ans * x) % mod;
        x = (x * x) % mod;
        y >>= 1;
    }
    return ans;
}

void init(){
    cng[1] = 1;
    for(int i = 2; i <= 5000; i++) cng[i] = (cng[i - 1] * i) % mod;
    inv[5000] = qpow(cng[5000], mod - 2);
    for(int i = 4999; i >= 1; i--) inv[i] = (inv[i + 1] * (i + 1)) % mod;
    mi[1] = 1;
    for(int i = 2; i <= 5001; i++) mi[i] = (2 * mi[i - 1]) % mod;
}

void solve(){
    cin >> n >> m;
    int a[n + 1];
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    int maxn = a[n];
    int ans = mi[n + 1];
    int rpos = n - 1, lpos = 1;
    while(a[rpos] * 2 > maxn){
        while(a[lpos] + a[rpos] < maxn && lpos < rpos) lpos++;
        ans -= mi[lpos];
        rpos--;
    }
    cout << ((ans % mod) + mod) % mod << endl;
}

void solve2(){
    cin >> n >> m;
    int a[n + 1];
    for(int i = 1; i <= n; i++) cin >> a[i];
    cout << mi[n + 1] << endl;
}

void solve3(){
    cin >> n >> m;
    int ans = mi[n + 1];
    int a[n + 1];
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    for(int i = 1; i < n; i++) if(a[i] * 2 > a[i + 1]) ans--;
    cout << ((ans % mod) + mod) % mod << endl;
}

struct ct{
    int ll, bb;
};
struct pmc{
    bool operator()(const ct &x, const ct &y){
        return x.ll * x.bb < y.ll * y.bb;
    } 
};

void solve_b(){
    cin >> n >> m;
    int ans = 0;
    int a[n + 1], zng[n + 1];
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n);
    for(int i = 0; i < (1 << n); i++){
        int dp[n + 1][m + 1];
        for(int j = 0; j < n; j++){
            if(i & (1 << j)) zng[j] = 1;
            else zng[j] = 0;
        }
        memset(dp, 0, sizeof(dp));
        for(int j = 1; j <= n; j++){
            for(int k = m; k > zng[j]; k--){
                dp[j][k] = max(dp[j - 1][k], dp[j - 1][k - zng[i] - 1] + a[j - 1]);
            }
        }
        int maxn = 0;
        for(int j = 0; j <= m; j++) maxn = max(maxn, dp[n][j]);
        priority_queue<ct, vector<ct>, pmc> pq;
        for(int j = 0; j < n; i++){
            pq.push({a[j], cng[j] ? 2 : 1});
        }
        int ansgg = 0;
        while(m && !pq.empty()){
            if(pq.top().bb <= m) m -= pq.top().bb, ans += pq.top().ll;
            pq.pop();
        }
        if(ansgg == maxn) ans++;
    }

}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    init();
    if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
        while(t--){
            solve();
        }
    }
    else if(c == 16){
        while(t--){
            solve2();
        }
    }
    else if(c == 17){
        while(t--){
            solve3();
        }
    }
    else{
        while(t--){
            solve_b();
        }
    }
}