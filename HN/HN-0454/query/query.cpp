# include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const LL N = 50000 + 10 , INF = 1e18 + 7;
int n , q , L , R;
LL maxn , a[N] , s[N];
ULL sum , tmp;
void solve()
{
    cin >> L >> R;
    for(int i = 1 ; i <= n ; i ++)
    {
        maxn = -INF;
        for(int l = 1 ; l <= i ; l ++)
        {
            for(int r = max(l + L - 1 , i) ; r <= min(l + R - 1 , n) ; r ++)
            {
                maxn = max(maxn , s[r] - s[l - 1]);
            }
        }
        tmp = i * maxn;
        sum ^= tmp;
    }
    cout << sum << "\n" , sum = 0;
    return ;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    cin >> n;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i];
    for(int i = 1 ; i <= n ; i ++) s[i] = s[i - 1] + a[i];
    cin >> q;
    while(q --) solve();
    return 0;
}