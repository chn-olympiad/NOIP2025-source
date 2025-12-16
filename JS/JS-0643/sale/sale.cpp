#include <bits/stdc++.h>

#define rep(i, f, t) for(register int i = f;i <= t;++i)
#define per(i, f, t) for(register int i = f;i >= t;--i)
#define ll long long int
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) x.begin(), x.end()
#define re return
#define endl '\n'
#define fi first
#define se second

using namespace std;
int c, t, n, m, b[5007];
const ll mod = 998244353LL;
ll dp[10007], yh[5007][5007];
bool cmp(int a, int b){re a > b;}
ll ksm(int a){
    ll res = 1, d = 2;
    while(a){
        if(a & 1)res = res * d % mod;
        d = d * d % mod;
        a >>= 1;
    }
    re res;
}
void func(){
    ll res = 0;
    memset(dp, 0, sizeof(dp)), dp[2] = 1;
    rep(i, 1, n - 1){
        if(i > 1)per(j, m, 2)dp[j] = (dp[j - 1] + dp[j - 2]) % mod;
        int p = n + 1;
        rep(j, i + 1, n){
            if(b[j] * 2 <= b[i])break;
            while(p && b[p] < b[i] - b[j])p--;
            per(k, m, m + i - j + 1)res = (res + (n - p + 1) * dp[k] % mod * yh[j - i - 1][m - k + 1]) % mod;
        }
    }
    cout << (ksm(n) - res + mod) % mod << endl;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    yh[0][1] = 1;
    rep(i, 1, 5003)rep(j, 1, i + 1)yh[i][j] = (yh[i - 1][j] + yh[i - 1][j - 1]) % mod;
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        rep(i, 1, n)cin >> b[i];
        b[n + 1] = 0, sort(b + 1, b + n + 1, cmp), func();
    }
    re 0;
}



// 2 ^ n ->  n ^ 5  ->   n ^ 4  ->  n ^ 3








/*
<these words are texted in my template program so they'll appear in all four my codes in theory>
my mom thought my ShenFenZheng was in my bag but it wasn't :)
I took my SheHuiBaoZhangKa and asked the volunteer if I could enter :|
87o


this feeling's cool and i'm a fool so please let me go
i love u so
please let me go
i love u so
please let me go
i love u so~~~~~~
o~~~
i love u so~~~~


false psw : (which ccf sent)
<begin>
!noip@Nov,2025:dream
m
<end>
true psw : !noip@Nov29,2025:dream
humorous)

ccf tried to send the psw to everyone but failed:)
*/
