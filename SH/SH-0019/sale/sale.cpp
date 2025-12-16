#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 998244353;
const int N = 5e3+10;
int n, m, a[N], c, ans = 0, C[N][N], B2[N];

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    for(int i = 0; i < N; i++) C[i][0] = 1;
    for(int i = 1; i < N; i++)
        for(int j = 1; j <= i; j++)
            C[i][j] = (C[i-1][j]+C[i-1][j-1])%mod;
    B2[0] = 1;
    for(int i = 1; i < N; i++) B2[i] = B2[i-1]*2%mod;
    int t;
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        ans = B2[n];
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        if(m == 1){
            cout << ans << '\n';
            continue;
        }
        m -= 2;
        sort(a+1,a+n+1,greater<int>() );
        for(int i = 1; i <= n; i++){
            if(m-(i-1) < 0) break;
            int now = i+2;
            for(int j = n; j > i; j--){
                if(a[i] == a[j]) break;
                if(a[j]*2 <= a[i]) continue;
                while(now <= n && a[j]+a[now]>=a[i]) ++now;
                if(m-(i-1) > (j-2)) continue;
                ans = ((ans - C[j-2][m-(i-1)] * (B2[n-now+1]))%mod+mod)%mod;
            }
        }
        cout << ans << '\n';
    }
}
/*
0 1
3 2
1 3 5

*/