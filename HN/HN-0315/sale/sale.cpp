#include <bits/stdc++.h>
#define int long long
const long long p = 998244353;
using namespace std;
int c, t, n, m, C[5005][5005], re[5005];
struct node{
    int x, id;
} a[5005];

bool cmp(node a, node b){
    if(a.x != b.x) return a.x > b.x;
    return a.id < b.id;
}
int qpow(int a, int b, int p){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % p;
        a = a * a % p;
        b >>= 1;
    }
    return res;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    for( int i = 0; i <= 5000; i++ ) C[i][0] = 1;
    for( int i = 0; i <= 5000; i++ ){
        for( int j = 1; j <= i; j++ ){
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % p;
        }
    }
    cin >> c >> t;
    while(t--){
        int ans = 0;
        cin >> n >> m;
        re[0] = 1;
        for( int i = 1; i <= n; i++ ) re[i] = re[i - 1] * 2 % p;
        for( int i = 1; i <= n; i++ ){
            cin >> a[i].x;
            a[i].id = i;
        }
        sort(a + 1, a + n + 1, cmp);
        for( int i = 1; i <= n; i++ ){
            if(i >= m) break;
            int last = n + 1;
            for( int j = i + 1; j <= n; j++ ){
                if(a[i].x >= 2 * a[j].x) break;
                if(a[j].x == a[i].x) continue;
                int coe = (m - i < j ? C[j - 2][m - i - 1] : 0);
                last = max(j + 1, last);
                while(last > j + 1 && a[j].x + a[last - 1].x < a[i].x) last--;
                ans = (ans + coe % p * re[n - last + 1] % p) % p;
            }
        }
        cout << (re[n] - ans + p) % p << '\n';
    }
    return 0;
}