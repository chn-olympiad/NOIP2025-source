#include<bits/stdc++.h>
typedef long long ll;
#define fi first
#define se second
#define pii pair<int, int>
using namespace std;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 1e4 + 5, inf = 0x3f3f3f3f, mod = 998244353;
ll qpow(ll a, ll b) {ll ans = 1; while(b) {if(b & 1) ans = ans * a % mod; a = a * a % mod; b >>= 1;} return ans;}
int n, m;
ll fct[N], inv[N], pw[N], ans;
ll C(int n, int m) {if(n < m) return 0; return fct[n] * inv[n - m] % mod * inv[m] % mod;}
struct node {
    ll a, id;
    bool operator <(const node &t) const {return a > t.a || a == t.a && id < t.id;}
} arr[N];
void SOLVE() {
    cin>>n>>m;
    for(int i = 1; i <= n; i++) cin>>arr[i].a, arr[i].id = i;
    if(m == 1) return cout<<pw[n]<<'\n', void();
    sort(arr + 1, arr + n + 1);
    ans = 0;
    arr[n + 1].a = 0;
    for(int i = 1; i <= n; i++) {//第一个要放但放不进的 2 (m...1)
        for(int j = i + 1, k = n + 1; j <= n && arr[j].a * 2 > arr[i].a; j++) {//i 之前第一个放入的 1
            while(k >= 0 && arr[j].a + arr[k].a < arr[i].a) k--;
            // 选完 m
            if((i - 1) * 2 + (j - i - 1) >= m - 2) {
                int lst = m - (i - 1) - 1 - 1;
                if(lst >= 0) {
                    ll tmp = C(i - 1 + (j - i - 1), lst);
                    if(k <= j) ans = (ans + tmp * (pw[n - j] - 1) % mod) % mod;
                    else ans = (ans + tmp * (pw[n - k] - 1) % mod) % mod;
                }
            }
            // 选了 m - 1
            if((i - 1) * 2 + (j - i - 1) >= m - 2) {
                int lst = m - 1 - (i - 1) - 1;
                if(lst >= 0) {
                    ll tmp = C(i - 1 + (j - i - 1), lst);
                    ans = (ans + tmp) % mod;
                }
            }

        }
    }
    cout<<(pw[n] - ans + mod) % mod<<'\n';
}
int main() {
#ifdef ddxrS
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    for(int i = pw[0] = 1; i < N; i++) pw[i] = pw[i - 1] * 2 % mod; 
    for(int i = fct[0] = inv[0] = 1; i < N; i++) fct[i] = fct[i - 1] * i % mod, inv[i] = qpow(fct[i], mod - 2);
    int t = 1, c; cin>>c>>t;
    while(t--) SOLVE();
    cerr<<clock() * 1.0 / CLOCKS_PER_SEC<<'\n';
    return 0;
}
//g++ -o candy candy.cpp -std=c++14 -O2 -DddxrS