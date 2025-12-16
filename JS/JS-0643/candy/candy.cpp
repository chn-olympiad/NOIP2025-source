#include <bits/stdc++.h>

#define rep(i, f, t) for(int i = f;i <= t;++i)
#define per(i, f, t) for(int i = f;i >= t;--i)
#define ll long long int
#define pii pair<int, int>
#define pll pair<ll, ll>
#define all(x) x.begin(), x.end()
#define re return
#define endl '\n'
#define fi first
#define se second

using namespace std;
ll x[100007], y[100007];
ll n, m, mn = 10000000000LL, res;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    rep(i, 1, n)cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
    sort(x + 1, x + n + 1);
    res = m / mn * 2;
    rep(i, 1, n){
        m -= x[i];
        if(m < 0)break;
        res = max(res, i + m / mn * 2);
    }
    cout << res;
    re 0;
}












/*
<these words are typed in my template program so they'll appear in all four my codes in theory>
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
