#include <bits/stdc++.h>
using namespace std;

namespace Sit1{
    
    long long n, m;
    long long a[15];
    long long c[15];
    long long dp[15][25];
    
    struct candy{
        long long xjb;
        long long a, c;
    } b[15];

    bool cmp(candy A,candy B){
        if(A.xjb==B.xjb){
            return A.a > B.a;
        }
        return A.xjb > B.xjb;
    }

    long long totans;

    void solve(){
        totans = 0;
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        memset(c,0,sizeof(c));
        memset(dp,0,sizeof(dp));
        cin >> n >> m;
        for(long long i = 1;i <= n;i++){
            cin >> a[i];
            a[i]*=2;
        }
        for(long long K = 0;K <= (1<<n)-1;K++){
            for(long long i = 1;i <= n;i++){
                c[i] = (K>>(i-1))%2+1;
                b[i].a = a[i];
                b[i].c = c[i];
                b[i].xjb = a[i]/c[i];
                //cout << c[i] << " ";
            }
            //cout << "\n";
            for(long long i = 1;i <= n;i++){
                for(long long j = 1;j <= m;j++){
                    if(j >= c[i]){
                        dp[i][j] = max(dp[i-1][j],dp[i-1][j-c[i]]+a[i]);
                    }
                    else{
                        dp[i][j] = dp[i-1][j];
                    }
                }
            }
            sort(b+1,b+n+1,cmp);
            long long mon = m, ans = 0;
            for(long long i = 1;i <= n;i++){
                //cout << b[i].a << "\n";
                if(mon >= b[i].c){
                    ans += b[i].a;
                    mon -= b[i].c;
                }
            }
            //cout << dp[n][m] << " " << ans << "\n";
            if(dp[n][m]==ans){
                totans++;
            }
        }
        cout << totans << "\n";
    }
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c;
    cin >> c;
    if(c <= 5){
        long long T;
        cin >> T;
        while(T--){
            Sit1::solve();
        }
    }
    else if(c==18){
        long long T;
        cin >> T;
        while(T--){
            long long n;
            cin >> n;
            long long ans = 1;
            for(int i = 1;i <= n;i++){
                ans = (ans*2)%998244353;
            }
            cout << ans << "\n";
        }
    }
    return 0;
}