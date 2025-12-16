#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fir first
#define sec second
#define pii pair<int, int>
#define all(a) (a).begin(), (a).end()

const int mx = 1e6 + 5;
const int mod = 998244353;

int n, m;
int a[mx];

int f[mx], inv[mx];

int qp(int a, int b){
    int res = 1;
    while(b){
        if(b & 1){
            (res *= a) %= mod;
        }
        (a *= a) %= mod;
        b >>= 1;
    }
    return res;
}

void init(){
    f[0] = inv[0] = 1;
    for(int i = 1; i <= 5000; i++){
        f[i] = f[i - 1] * i % mod;
    }
    inv[5000] = qp(f[5000], mod - 2);
    for(int i = 4999; i; i--){
        inv[i] = inv[i + 1] * (i + 1) % mod;
    }
}

namespace PTS100{
    int pre[mx];

    void solve(){
        sort(a + 1, a + n + 1);
        for(int i = n, pre1 = n; i; i--){
            while(a[pre1] * 2 > a[i] && pre1){
                pre1--;
            }
            pre[i] = pre1 + 1;
        }
    }
}

namespace SUB16{
    void solve(){
        cout << qp(2, n) << '\n';
    }
}

namespace SUB17{
    void solve(){
        if(n == 1) return cout << qp(2, n) << '\n', void();
        sort(a + 1, a + n + 1);
        // cerr << a[1] << ' ' << a[2] << ' ' << a[1] * 2 << '\n';
        if(a[1] * 2 > a[2] && a[1] < a[2]){
            cout << (qp(2, n) + mod - 1) % mod << '\n';
        }else{
            cout << qp(2, n) << '\n';
        }
    }
}

namespace PTS52{

}

void solve(int c){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    if(c == 16) SUB16::solve();
    else if(c == 17) SUB17::solve();
    else PTS100::solve();
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    init();
    int c, T = 1; cin >> c >> T;
    // T = 1;
    while(T--) solve(c);
    return 0;
}