#include<bits/stdc++.h>

using namespace std;

const int maxn = 5005, mod = 998244353;

struct node{
    double h;
    int a, b;
} w[maxn];

int c, t, n, m, lc, a[maxn], b[maxn];
long long ans, d[maxn];

bool C(){
    fill(d, d + m + 1, 0);
    for(int i = 1; i <= n; i++){
        for(int j = m; j >= b[i]; j--){
           d[j] = max(d[j], d[j - b[i]] + a[i]);
        }
    }
    for(int i = 1; i <= n; i++){
        w[i].a = a[i], w[i].b = b[i];
        w[i].h = w[i].a / w[i].b;
    }
    sort(w + 1, w + n + 1, [](node x, node y){return ((x.h != y.h) ? x.h > y.h : x.a > y.a);});
    long long tot = m, sum = 0;
    for(int i = 1; i <= n; i++){
        if(tot >= w[i].b){
            tot -= w[i].b, sum += w[i].a;
        }
    }
    return sum == d[m];
}

void dfs(int x){
    if(x > n){
        ans = (ans + C()) % mod;
        return;
    }
    b[x] = 2, dfs(x + 1), b[x] = 1, dfs(x + 1);
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c;
    for(cin >> t; t; t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        ans = 0;
        dfs(1);
        cout << ans << '\n';
    }

    return 0;
}
