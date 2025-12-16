#include <bits/stdc++.h>
using namespace std ;
long long n, m ;
long long x[100005][3] = {0} ;
int pos_n[100005] = {0} ;
long long Ans = 0 ;
void dfs(long long pos, long long last_n, long long ans){
    long long ans_n = ans, Last = last_n ;
    if (last_n - x[pos][pos_n[pos]] >= 0){
        ans_n++ ;
        Last -= x[pos][pos_n[pos]] ;
        pos_n[pos] = (pos_n[pos]+1) % 2 ;
    }
    else
        return ;
    bool flag = 1 ;
    for (long long i=1; i<=n; i++){
        if(x[i][pos_n[i]] < Last){
            dfs(i, Last, ans_n) ;
            pos_n[i] = (pos_n[i]+1) % 2 ;
            flag = 0 ;
        }
    }
    if(flag){
        Ans = max(Ans, ans_n) ;
        //printf ("%lld\n", Ans) ;
        return ;}
}
int main (){
    freopen("candy.in", "r", stdin) ;
    freopen("candy.out", "w", stdout) ;
    scanf ("%lld%lld", &n, &m) ;
    bool flag1 = 1 ;
    long long Min = 1e9 + 7 ;
    for (long long i=1; i<=n; i++){
        scanf ("%lld%lld", &x[i][0], &x[i][1]) ;
        if (x[i][0] != x[i][1])
            flag1 = 0 ;
        Min = min(Min, x[i][0]) ;
    }
    if (flag1){
        long long ans = m / Min ;
        printf ("%lld", ans) ;
        return 0 ;
    }
    dfs(0, m, 0) ;
    //Ans-- ;
    printf ("%lld", Ans) ;
    return 0 ;
    }
