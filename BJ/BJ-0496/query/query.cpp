#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
inline void write(unsigned long long x){
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
    return;
}
int n, a[50005], s[50005], st[50005][17], Log[(1 << 16) + 5];
inline void init(){
    for(int i = 1; i <= n; i++) st[i][0] = s[i];
    for(int j = 1; j <= 16; j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++){
            st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
        }
    }
    return;
}
inline int query(int l, int r){
    int k = Log[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}
inline void Solve(){
    int L = read(), R = read();
    unsigned long long ans = 0;
    for(int i = 1; i <= n; i++){
        int k = -1e18;
        for(int l = max(i - R + 1, 1ll); l <= i && l + L - 1 <= n; l++){
            k = max(k, query(max(l + L - 1, i), min(l + R - 1, n)) - s[l - 1]);
        }
        // cout << k << ' ';
        ans = ans ^ ((unsigned long long)(i * k));
    }
    // cout << endl;
    write(ans), putchar('\n');
    return;
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = read();
    for(int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
    Log[1] = 0;
    for(int i = 2; i <= (1 << 16); i++) Log[i] = Log[i >> 1] + 1;
    init();
    int q = read();
    while(q--) Solve();
    return 0;
}