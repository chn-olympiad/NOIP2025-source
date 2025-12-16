#include<bits/stdc++.h>
using namespace std ;

const int P = 998244353 ;
const int MAXN = 5005 ;

int n , t , np = 1 , m , ans , c ;
int cst[MAXN] , jc[2 * MAXN] , ny[2 * MAXN] ;

int qk_pw(int a , int b)
{
    int aa = 1 ;
    while(b > 1)
    {
        if(b & 1) aa = 1ll * aa * a % P ;
        a = 1ll * a * a % P ;
        b /= 2 ;
    }
    return 1ll * aa * a % P ;
}

void fd(int x , int p)
{
    while(np < p && 1ll * cst[np] * 2 <= cst[p])
        ++ np ;
}

int C(int a , int b)
{
    return 1ll * jc[a] * ny[b] % P * ny[a - b] % P ;
}

int rfd(int x , int r)
{
    int l = 1 ;
    while(l < r)
    {
        int mid = (l + r) / 2 ;
        if(cst[mid] >= x) r = mid ;
        if(cst[mid] < x) l = mid + 1 ;
    }
    return r - 1 ;
}

int main()
{
    freopen("sale.in" , "r" , stdin) ;
    freopen("sale.out" , "w" , stdout) ;
    jc[0] = 1 ;
    ny[0] = 1 ;
    for(int i = 1 ; i < 2 * MAXN ; ++ i)
    {
        jc[i] = 1ll * jc[i - 1] * i % P ;
        ny[i] = qk_pw(jc[i] , P - 2) ;
    }
    cin >> c >> t;
    while(t --)
    {
        cin >> n >> m ;
        -- m ;
        for(int i = 1 ; i <= n ; ++ i)
            cin >> cst[i] ;
        sort(cst + 1 , cst + n + 1) ;
        np = 1 ;
        ans = 0 ;
        for(int i = 1 ; i <= n ; ++ i)
        {
            fd(cst[i] , i) ;
            int lf = np , ri = i , bh = n - i , fr = i - np , rep = 0 ;
            for(int j = lf ; j < ri ; ++ j)
            {
                if(cst[j] == cst[i]) ++ rep ;
            }
            if(fr - rep < 1) continue ;
            for(int j = bh ; j <= 2 * bh ; ++ j)
            {
                if(j >= m) break ;
                if(j + fr - rep < m) continue ;
                int kj = m - j ;
                for(int v = lf ; v < ri ; ++ v)
                {
                    if(ri - v < kj) break ;
                    ans = (ans + 1ll * qk_pw(2 , rfd(cst[i] - cst[v] , lf)) * C(ri - v - 1 , kj - 1) % P * C(bh , j - bh) % P) % P ;
                }
            }
        }
        cout << (1ll * qk_pw(2 , n) + P - ans) % P ;
    }
    return 0 ;
}
