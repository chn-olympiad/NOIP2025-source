#include <bits/stdc++.h>
using namespace std ;
struct Paid{
    int no ;
    int a, w ;}paid[5003];
struct Per{
    double per ;
    int www, aaa ;
};
int n, m ;
long long ans = 0 ;
bool cmp(Paid b, Paid c){
    return b.a > c.a ;
}
bool cmp1(Per a, Per b){
    return a.per > b.per ;
}
int num = 0 ;
void dfs(int pos, int w_n){
    //printf ("%d %d\n", pos, w_n) ;
    if (pos > n){
        if (w_n == 2)
            return ;
        ++num ;
        //printf("%d\n", num) ;
        long long fir = 0 ;
        int M = m ;
        long long dp[pos+3][m+3] = {0} ;
        for (int i=1; i<=n; i++)
            for (int j=1; j<=m; j++){
                if (j < paid[i].w)
                    dp[i][j] = dp[i-1][j] ;
                else
                    dp[i][j] = max(dp[i-1][j], dp[i-1][j-paid[i].w] + paid[i].a) ;
        }
        fir = dp[n][m] ;
        long long sec = 0 ;
        M = m ;
        Per per_n[5003] ;
        for (int i=1; i<=n; i++){
            per_n[i].per = paid[i].a / paid[i].w ;
            per_n[i].www = paid[i].w ;
            per_n[i].aaa = paid[i].a ;
        }
        sort(per_n+1, per_n+1+n, cmp1) ;
        for (int i=1; i<=n; i++){
            if (per_n[i].www <= M){
                sec += per_n[i].aaa ;
                M -= per_n[i].www ;
            }
        }
        //printf ("fff %lld %lld\n", fir, sec) ;
        if(fir == sec){
            ans++ ;
            //printf("aaa %lld\n", ans) ;
        }
        ans %= 998244353 ;
        return ;
    }
    paid[pos].w = w_n ;
    dfs(pos+1, 1) ;
    dfs(pos+1, 2) ;
}
int main (){
    freopen("sale.in", "r", stdin) ;
    freopen("sale.out", "w", stdout) ;
    int c, t ;
    scanf ("%d%d", &c, &t) ;
    while(t--) {
        ans = 0 ;
        scanf ("%d%d", &n, &m) ;
        for (int i=1; i<=n; i++){
            scanf ("%d", &paid[i].a) ;
            paid[i].no = i ;
            paid[i].w = 0 ;
        }
        sort(paid+1, paid+1+n, cmp) ;
        dfs(0, 0) ;
        printf ("%lld\n", ans) ;
    }
    return 0 ;
}

