#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 10;
const int M = 1e4 + 10;
const int MOD = 998244353;
ll c, T, n, m, f[M], a[N], cnt = 0, ans = 0, mul[N];
struct Node{
    int a, v;
    double b;
}g[N], g2[N];
bool cmp(Node x, Node y){
    if(x.b != y.b) return x.b > y.b;
    return x.a > y.a;
}

void dfs(int x){
    if(x == n + 1){
        for(int i = 0; i <= m; i++) f[i] =0;
        for(int i = 1; i <= n; i++){
            for(int j = m; j >= g[i].v; j--){
                f[j] = max(f[j], f[j - g[i].v] + g[i].a);
            }
        }
        for(int i = 1; i <= n; i++){
             g[i].b = 1.0 * g[i].a / g[i].v;
        }
        for(int i = 1; i <= n; i++) {
            g2[i].a = g[i].a;
            g2[i].v = g[i].v;
            g2[i].b = g[i].b;
        }
        sort(g2 + 1, g2 + n + 1, cmp);
        ll ans2 = 0, m2 = m;
        for(int i = 1; i <= n; i++){
            if(m2 - g2[i].v >= 0) m2 -= g2[i].v, ans2 += g2[i].a;
        }
        if(f[m] == ans2) {
            cnt = (cnt + 1) % MOD;
        }
        return;
    }
    g[x].v = 1;
    dfs(x + 1);
    g[x].v = 2;
    dfs(x + 1);
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    mul[0] = 1;
    for(int i = 1; i <= N; i++) mul[i] = (mul[i-1] * 2) % MOD;
    while(T--){
        cin >>n >>m;
        if(n <= 10){
            for(int i = 1; i <= n; i++){
                cin >> g[i].a;
                g[i].v = g[i].b = g2[i].a = g2[i].b = g2[i].v = 0;
            }
            cnt = 0;
            dfs(1);
            cout << cnt << endl;
        }
        else if(c == 18){
            for(int i = 1; i <= n; i++) cin >>a[i];
            cout << mul[n] <<endl;
        }
        else{
            for(int i = 1; i <= n; i++) cin >> a[i];
            sort(a + 1, a + n + 1);
            ll ans = mul[n], ans1 = 0;
            for(int i = 1; i < n; i++){
                if(a[i] * 2 > a[n]){
                    ll cha = a[n] - a[i];
                    int id = lower_bound(a +1, a + n + 1, cha) - a - 1;
                    ans1 = (ans1 + mul[id]) % MOD;
                }
            }
            cout << (ans -ans1 +MOD) % MOD <<endl;
        }
    }
    return 0;
}
