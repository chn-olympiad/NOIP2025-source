#include<bits/stdc++.h>
#define N 8000
#define M 8000
#define K 800
#define INF 1145141919
#define mod mod
#define int1 int
#define P pair<int1,int1>
#define ls d << 1
#define rs d << 1 | 1
#define ROOT 1,1,n
#define LS d << 1,l,mid
#define RS d << 1 | 1,mid + 1,r
using namespace std;
int1 n,m,i,j,a[N + 5],b[N + 5],ans;
// int1 bs,hea[N + 5],nex[M + 5],to[M + 5];
int1 fa[N + 5];
int1 cnt[N + 5];
int1 bzd[N + 5],leaf[N + 5],ppp;
bitset<N + 5> qaq;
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
// void add_edge(const int1 x,const int1 y){
//     nex[++bs] = hea[x],hea[x] = bs,to[bs] = y;
//     return ;
// }
void dfs(const int1 x){
    if(x > ppp){
        for(int1 i = 1; i <= n; i++){
            if(qaq[i]){
                a[i] = 0;
            }
            b[i] = 0;
        }
        int1 s = 0;
        for(int1 i = n; i >= 1; i--){
            a[fa[i]] = max(a[fa[i]],a[i] + 1);
            for(int1 j = i; j; j = fa[j]){
                b[j] += (a[i] == b[j]);
            }
            s += b[i];
        }
        ans = max(ans,s);
        return ;
    }
    const int1 limit = cnt[fa[leaf[x]]];
    for(int1 i = bzd[x]; i <= limit; i++){
        a[leaf[x]] = i;
        dfs(x + 1);
    }
    return ;
}
void solve(){
    n = read(),m = read();
    for(i = 2; i <= n; i++){
        fa[i] = read();
        qaq[fa[i]] = 1;
    }
    if(m == 1){
        return pe(n + 1);
    }
    for(i = 1; i <= n; i++){
        if(!qaq[i]){
            cnt[fa[i]]++;
            leaf[++ppp] = i;
        }
    }
    // sort(leaf + 1,leaf + ppp + 1,[](int1 a,int1 b){return fa[a] < fa[b];});
    // if(m == 2){
    //     for(i = 1; i <= ppp; i++){
    //         if(fa[leaf[i]] == fa[leaf[i - 1]]){
    //             bzd[i] = bzd[i - 1] + 1;
    //         }else{
    //             bzd[i] = 0;
    //         }
    //     }
    // }
    dfs(1);
    return pe(ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    for(int1 T = read(); T; T--){
        solve();
        // bs = 0;
        for(i = 1; i <= n; i++){
        //     hea[i] = 0;
        //     for(j = 0; j <= m; j++){
        //         dp[i][j] = maxn[i][j] = 0;
        //     }
            cnt[i] = bzd[i] = 0;
        }
        ans = 0,ppp = 0;
        qaq.reset();
    }
    return 0;
}
/*
password:
!noip@Nov29,2025:dream
*/