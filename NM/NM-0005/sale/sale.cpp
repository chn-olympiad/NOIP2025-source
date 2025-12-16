#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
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
const ll INF = 0x3f3f3f3f3f3f3f3f, M = 998244353;
ll qp(ll a, ll b){
    ll ans = 1;
    while (b){
        if (b & 1) ans = (ans * a) % M;
        a = (a * a) % M;
        b >>= 1;
    }
    return ans;
}
const int MAXN = 5e4+5;
int n, m;
ll a[MAXN];
void init(){
    for (int i = 0; i <= n; ++i) a[i] = 0;
    n = m = 0;
}
struct st{
    ll a, w;
    int id;
    bool operator< (const st& s){
        if (a * s.w != s.a * w) return a * s.w > s.a * w;
        if (a != s.a) return a > s.a;
        return id < s.id;
    }
};
void BF(){
    ll dp[105] = {};
    ll tot = 0;
    vector<st> v{};
    for (int b = 0; b < (1 << n); ++b){
        v.clear();
        for (int i = 0; i < n; ++i){
            if (b & (1 << i)) v.push_back({a[i + 1], 1, i + 1});
            else v.push_back({a[i + 1], 2, i + 1});
        }
        sort(v.begin(), v.end());
        ll ans = 0, res = 0;
        memset(dp, 0, sizeof(dp));
        for (auto now : v){
            for (int j = m; j >= now.w; --j)
                dp[j] = max(dp[j], dp[j - now.w] + now.a);
        }
        ans = dp[m];
        ll buf = m;
        for (auto now : v)
            if (buf >= now.w)
                buf -= now.w, res += now.a;
        if (res == ans) ++tot;
    }
    cout << (tot % M) << endl;
}
void A(){
    cout << qp(2, n) << endl;
}
struct sa{
    ll a;
    int id;
    bool operator< (const sa& s){
        if (a != s.a) return a < s.a;
        return id > s.id;
    }
};

void solve2(){
    int minpos = 0;
    for (int i = 1; i <= n; ++i)
        if (!minpos || a[minpos] >= a[i])
            minpos = i;
    ll buf = 0;
    for (int i = 1; i <= n; ++i){
        //w[i] = 1, other = 2
        bool ok = true;
        if (i != minpos){
            for (int j = 1; j <= n; ++j){
                if (j == i) continue;
                if (a[j] < 2 * a[minpos]) ok = false;
            }
            if (ok) ++buf;
        }
    }
    cout << (qp(2, n) + buf + M) % M << endl;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    //freopen("sale8.in", "r", stdin);
    //freopen("sale.out", "w", stdout);
    int c, T;
    read(c), read(T);
    while (T--){
        init();
        read(n), read(m);
        for (int i = 1; i <= n; ++i) read(a[i]);
        if (c <= 6) BF();
        else if (c == 18 || c == 16) A();
        else if ((7 <= c && c <= 9) || (14 <= c && c <= 15)) solve2();
        else solve2();
    }
    return 0;
}

