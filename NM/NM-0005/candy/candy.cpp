#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
template <class T>
void read(T& x){
    x = 0;
    int t = 1;
    char ch = getchar();
    while (ch > '9' || ch < '0'){
        if (ch == '-') t = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9'){
        x = (x * 10) + (ch - '0');
        ch = getchar();
    }
    x *= t;
}
const int MAXN = 1e5+5;
int n;
ll m;
ll x[MAXN], y[MAXN];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n), read(m);
    for (int i = 1; i <= n; ++i)
        read(x[i]), read(y[i]);
    ll mf = INF;
    for (int i = 1; i <= n; ++i) mf = min(mf, x[i] + y[i]);
    ll buf = m;
    ll res = buf / mf * 2, ans = res;
    buf %= mf;
    sort(x + 1, x + 1 + n);
    /*
    cout << buf << ' ' << ans << endl;
    for (int i = 1; i <= n; ++i) cout << x[i] << ' ';
    cout << endl;
    */
    for (int i = 1; i <= n; ++i){
        if (buf >= x[i]) buf -= x[i], ++res;
        else{
            ll k = ceil(double(x[i] - buf) / mf);
            res -= k * 2, buf += k * mf;
            buf -= x[i], ++res;
        }
        ans = max(ans, res);
    }
    cout << ans << endl;
    return 0;
}

