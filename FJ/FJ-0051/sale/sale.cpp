#include <bits/stdc++.h>
using namespace std;
const int Mod = 998244353;
const int N = 5005;
const int M = 1e4 + 5;
typedef long long ll;
int a[N],n,m;
int c[N][N],p[N];
void add(int &x,int y){
    if ((x += y) >= Mod) x -= Mod;
}
void init(){
    for (int i = 0;i < N;++i) c[0][i] = c[i][i] = 1;
    for (int j = 1;j < N;++j)
        for (int i = 1;i <= j;++i){
            c[i][j] = c[i][j - 1];
            add(c[i][j],c[i - 1][j - 1]);
        }
    p[0] = 1;
    for (int i = 1;i < N;++i){
        p[i] = p[i - 1];
        add(p[i],p[i - 1]);
    }
} bool cmp(int x,int y){return x > y;}

void solve(){
    cin >> n >> m;

    for (int i = 1;i <= n;++i) cin >> a[i];
    sort(a + 1,a + n + 1,cmp);

    int res = 0;
    for (int i = 1,r = 0,pre = 0;i <= n;++i){
        int pos = i + 1;
        if (a[i] != a[i - 1]) pre = i;
        while (r + 1 <= n && a[r + 1] >= a[i] * 2) ++r;
        for (int j = 1;j < i;++j){
            if (a[i] * 2 <= a[j]) continue;
            while (pos <= n && (a[pos] + a[i] >= a[j] || (a[pos] * 2 > a[j - 1] && j != 1))) ++pos;
            if (m - (j - 1) - 2 > i - 2 || m - (j - 1) - 2 < 0) continue;
            //cout << i << " " << j << " " << pos << " " << c[m - (j - 1) - 2][i - 2] * p[n - pos + 1] << endl;
            if (a[j] != a[i]) add(res,1ll * c[m - (j - 1) - 2][i - 2] * p[n - pos + 1] % Mod);
        }
    }

    cout << (p[n] - res + Mod) % Mod << endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    
    init();
    int C,T;
    cin >> C >> T;
    while (T--) solve();

    return 0;
}
/*
g++ sale.cpp -o A -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -D_GLIBCXX_DEBUG -fsanitize=undefined -fsanitize=address && ./A

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/