#include<bits/stdc++.h>
#define N 5000
#define M -10
#define K -10
#define INF INF
#define mod 998244353
#define int1 long long
#define P pair<int1,int1>
#define ls d << 1
#define rs d << 1 | 1
#define ROOT 1,1,n
#define LS d << 1,l,mid
#define RS d << 1 | 1,mid + 1,r
using namespace std;
int1 n,m,i,a[N + 5],b[N + 5];
int1 read(){
    int1 x = 0;
    bool f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        f ^= (ch == '-');
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return (f ? x : -x);
}
void uprint(const int1 x){
    if(x >= 10){
        uprint(x / 10);
    }
    putchar(x % 10 ^ 48);
    return ;
}
void print(const int1 x){
    if(x < 0){
        putchar('-');
        return uprint(-x);
    }
    return uprint(x);
}
void ps(const int1 x){
    print(x);
    putchar(' ');
    return ;
}
void pe(const int1 x){
    print(x);
    putchar('\n');
    return ;
}
// void dfs(const int1 x){
//     if(x > n){
//         int1 mm = m,s = 0;
//         sort(b + 1,b + n + 1,[](int1 a,int1 b){return a > b;});
//         bool v[n + 5];
//         int1 mn1 = INF,mn2 = INF;
//         for(int1 i = 1; i <= n; i++){
//             if(mm >= b[i]){
//                 mm -= b[i];
//                 v[i] = 1;
//             }else{
//                 v[i] = 0;
//             }
//         }
//     }
// }
void solve(){
    n = read(),m = read();
    for(i = 1; i <= n; i++){
        a[i] = read();
    }
    sort(a + 1,a + n + 1,[](int1 a,int1 b){return a > b;});
    // if(n <= 1){
    //     dfs(1);
    // }else{
        ans = 1;
        for(i = 1; i <= n; i++){
            ans = (ans << 1) % mod;
        }
    // }
    return pe(ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int1 T = read(); T; T--){
        solve();
    }
    return 0;
}
/*
password:
!noip@Nov29,2025:dream
*/