#include<bits/stdc++.h>
#define N 50000
#define M -10
#define K -10
#define INF 1145141919810114514
#define mod mod
#define int1 long long
#define int2 unsigned long long
#define P pair<int1,int1>
#define ls d << 1
#define rs d << 1 | 1
#define ROOT 1,1,n
#define LS d << 1,l,mid
#define RS d << 1 | 1,mid + 1,r
using namespace std;
int1 n,q,i,j,k,l,ans[N + 5];
int1 a[N + 5],s[N + 5];
bitset<N + 5> vis;
unordered_map<int1,int1> mp[N + 5];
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
void uprint(const int2 x){
    if(x >= 10){
        uprint(x / 10);
    }
    putchar(x % 10 ^ 48);
    return ;
}
void print(const int2 x){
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
void pe(const int2 x){
    print(x);
    putchar('\n');
    return ;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n = read();
    for(i = 1; i <= n; i++){
        a[i] = read();
        s[i] = s[i - 1] + a[i];
    }
    q = read();
    while(q--){
        const int1 L = read(),R = read();
        for(i = 1; i <= n; i++){
            ans[i] = -INF;
        }
        for(i = L; i <= R; i++){
            if(!vis[i]){
                for(j = 1; j <= n; j++){
                    mp[i][j] = -INF;
                }
                for(j = 0,k = i; k <= n; j++,k++){
                    for(l = j + 1; l <= k; l++){
                        mp[i][l] = max(mp[i][l],s[k] - s[j]);
                    }
                }
                vis[i] = 1;
            }
            for(j = 1; j <= n; j++){
                ans[j] = max(ans[j],mp[i][j]);
            }
        }
        int2 x = 0;
        for(i = 1; i <= n; i++){
            x ^= (int2)(ans[i] * i);
        }
        pe(x);
    }
    return 0;
}
/*
password:
!noip@Nov29,2025:dream
估分 200-，后三题一个不会，显然是退役了
luogu510555，goodbye everyone :)
当漪涟 消散万千不见
永恒和瞬间都被爱意成全
我的明天叫做昨天 Hoo~
不对没时间了，这次是真的要再见了……
*/