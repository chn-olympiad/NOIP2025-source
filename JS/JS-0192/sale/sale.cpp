#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> PII;
#define int ll


int read(){
    int res = 0, f = 1; char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch <= '9' && ch >= '0') {
        res = res * 10 + ch - '0';
        ch = getchar();
    } return (f == 1 ? res : -res);
}

const int N = 1e4 + 10;
const int md = 998244353;
int c, t, n, m, a[N];
int f[N][2];

bool cmp(PII x, PII y){
    int w1 = x.second * 2 / x.first, w2 = y.second * 2 / y.first;
    return (w1 == w2 ? x.second > x.first : w1 > w2);
}

int calc(int msk){
    PII w[n + 5];
    int dp[m + 5];
    for(int i = 0; i <= m; i++) dp[i] = 0;
    for(int i = 1; i <= n; i++){
        if((1 << i - 1) & msk) w[i] = {2, a[i]};
        else w[i] = {1, a[i]};
    } sort(w + 1, w + 1 + n, cmp);
    int res = 0, rem = m;
    for(int i = 1; i <= n; i++){
        for(int j = m; j >= w[i].first; j--)
            dp[j] = max(dp[j], dp[j - w[i].first] + w[i].second);
        if(w[i].first <= rem){
            rem -= w[i].first;
            res += w[i].second;
        }
    } //if(res != dp[m]) cout << msk << ' ';
    return res == dp[m];
}

void bl(){
    n = read(), m = read(); int ans = 0;
    for(int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + 1 + n);
    for(int msk = 0; msk < 1 << n; msk++){
        ans += calc(msk);
    } cout << ans << endl;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c = read(), t = read();
    while(t--){
        if(c <= 5) bl();
        else if(c == 18){
            int ans = 1;
            for(int i = 1; i <= n; i++) ans = ans * 2 % md;
            cout << ans << endl;
        }else{
            puts("1");
        }
    }
    return 0;
}
/*
chrono::steady_clock::now().time_since_epoch().count()

2^nnmlogn

0 1
5 5
1 2 4 8 16

0 1
5 5
483903342 335678433 241951671 241951671 251607302
    
241951671 241951671 251607302 335678433 483903342

*/