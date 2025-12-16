#include<bits/stdc++.h>
#define int long long
using namespace std;
__int128 mod;
int n,q;
int a[50005];
__int128 sum[50005];
__int128 b[50005];
void dfs(__int128 x){
    if(x > 9){
        dfs(x / 10);
    }
    int d = x % 10;
    cout << d;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    mod = 1;
    for(int i = 1 ; i <= 64 ; i ++)mod *= 2;
    cin >> n;
    for(int i = 1 ; i <= n ; i ++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        sum[i] = ((sum[i] % mod) + mod) % mod;
        b[i] = -1e18;
    }
    cin >> q;
    while(q --){
        int l,r;
        cin >> l >> r;
        for(int i = 1 ; i <= n ; i ++){
            for(int j = i ; j <= n ; j ++){
                if(j - i + 1 >= l && j - i + 1 <= r){
                    for(int k = i ; k <= j ; k ++){
                        b[k] = max(b[k] , sum[j] - sum[i - 1]);
                        // cout << k << " ";
                        // dfs(b[k]);
                        // cout << "\n";
                    }
                }
            }
        }
        __int128 ans = 0;
        for(int i = 1 ; i <= n ; i ++){
            b[i] = ((b[i] % mod) + mod) % mod;
            ans ^= b[i] * i;
            ans = ((ans % mod) + mod) % mod;
            b[i] = -1e18;
        }
        dfs(ans);
        cout << "\n";
    }
    return 0;
}