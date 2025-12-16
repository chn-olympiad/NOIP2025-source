#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 5;
//huanxue 929086
int n , q , a[maxn];
inline int read(){
    char c = getchar();
    int f = 1 , x = 0;
    while(c < '0' || c > '9'){
        if(c == '-') f = -f;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + (int)(c - '0');
        c = getchar();
    }
    return x * f;
}
void solve(){
    int l , r;
    l = read() , r = read();
    for(int i = 1 ; i <= n ; i++){

    }
    cout << pow(2 , l) << endl;
}
int main(){
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    n = read();
    for(int i = 1 ; i <= n ; i++) a[i] = read();
    q = read();
    while(q--){
        solve();
    }
    return 0;
}
//2025 NOIP
//Adorable_ briquette huanxue z_yq RP += INF

//11:30 kai T4 zhun bei te shu xing zhi A xie wan zou ren

//AFO
//kou xian du xiao , bu zhi jin xi he xi
//I will love OI only and forever
