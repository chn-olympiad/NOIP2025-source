# include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5000 + 10 , MOD = 998244353;
LL n , m , c , t , a[N] , C[N][N];
bool flag = 1;
void solve()
{
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i] , flag &= (i == 1 || a[i] == a[i - 1]);
    if(flag)
    {
        C[0][0] = 1;
        for(int i = 1 ; i <= m + 1 ; i ++)
        {
            for(int j = 1 ; j <= i ; j ++)
            {
                C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % MOD;
            }
        }
        cout << C[n + 1][m + 1];
        return ;
    }
    return ;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    cin >> c >> t;
    while(t --) solve();
    return 0;
}