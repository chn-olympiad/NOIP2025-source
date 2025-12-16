#include <bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int maxn = 5005, mod = 998244353;

int c, T, n, m, a[maxn], w[maxn], d[maxn];
ll f[maxn << 1];
vector<int> c1, c2;

struct node{ int v, w; } b1[maxn], b2[maxn];

void Add(int &x, int y){ ((x += y) >= mod) && (x -= mod); }

bool cmp(node a, node b){ return a.v == b.v ? a.w < b.w : a.v > b.v; }

bool cmp2(int x, int y){
    int t1 = a[x] * w[y], t2 = a[y] * w[x];
    if(t1 != t2) return t1 > t2;
    if(w[x] != w[y]) return w[x] > w[y];
    return x < y;
}

int ksm(int a, int b){
    int res = 1;
    for(; b; a = 1ll * a * a % mod, b >>= 1) if(b & 1) res = 1ll * res * a % mod;
    return res;
}

void solve0(){
    sort(a + 1, a + n + 1, greater<int>());
    int state = 1 << n, ans = 0;
    for(int s = 0; s < state; s++){
        c1.clear(), c2.clear();
        for(int i = 0; i <= m; i++) f[i] = 0;
        for(int i = 0; i < n; i++){
            w[i + 1] = 1 + ((s >> i) & 1), d[i + 1] = i + 1;
            if(w[i + 1] == 1) c1.push_back(i + 1);
            else c2.push_back(i + 1);
        }
        sort(d + 1, d + n + 1, cmp2);

        for(int i = 1; i <= n; i++){
            for(int j = m; j >= w[i]; j--){
                f[j] = max(f[j], f[j - w[i]] + a[i]);
            }
        }

        int tm = m; ll nl = 0;
        for(int i = 1; i <= n; i++){
            if(w[d[i]] > tm) continue;
            tm -= w[d[i]], nl += a[d[i]];
        }
        if(f[m] == nl) ans++;
    }
    cout << ans << '\n';
}

void solve1(){
    sort(a + 1, a + n + 1, greater<int>());
    int ans = 0;
    for(int i = 1; i < n; i++){
        for(int j = i + 1; j <= n; j++){
            int lim = i == 1 ? 0 : a[1];
            if(a[i] > 1.0 * lim / 2.0 && a[i] + a[j] >= lim){
                Add(ans, ksm(2, n - j));
            }
        }
    }
    int del = 0;
    for(int i = 2; i <= n; i++) if(a[i] > 1.0 * a[1] / 2.0) del++;
    Add(ans, ksm(2, n - 1 - del)), Add(ans, 1);
    cout << ans << '\n';
}

void solve2(){ cout << ksm(2, n) << '\n'; }

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        if(c <= 5) solve0();
        else if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15) solve1();
        else solve2();
    }
    return 0;
}
